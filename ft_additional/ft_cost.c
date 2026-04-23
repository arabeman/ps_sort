/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cost.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 13:54:08 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/24 13:54:13 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

t_stack	*ft_compare(t_stack **stack, t_stack *node, t_stack *temp,
			t_stack *nearest);

t_stack	*ft_find_nearest(t_stack **stack, t_stack *node, int push_to_a)
{
	t_stack	*nearest;
	t_stack	*temp;

	if ((*stack)->stack == 'a')
		nearest = ft_highest_stack(stack);
	else
		nearest = ft_lowest_stack(stack);
	if (push_to_a == 1)
		nearest = ft_highest_stack(stack);
	if (push_to_a == 2)
		nearest = ft_lowest_stack(stack);
	temp = *stack;
	while (temp)
	{
		nearest = ft_compare(stack, node, temp, nearest);
		temp = temp->next;
	}
	return (nearest);
}

t_stack	*ft_compare(t_stack **stack, t_stack *node, t_stack *temp,
		t_stack *nearest)
{
	if ((*stack)->stack == 'a')
	{
		if (temp->number > node->number)
		{
			if (temp->number < nearest->number)
				nearest = temp;
		}
	}
	else
	{
		if (temp->number < node->number)
		{
			if (temp->number > nearest->number)
				nearest = temp;
		}
	}
	return (nearest);
}

t_stack	*ft_least_cost(t_stack **a, t_stack **b, int replace)
{
	t_stack	*least;
	t_stack	*temp;

	least = *b;
	temp = *b;
	while (temp->next)
	{
		if (ft_cost(a, b, temp, ft_find_nearest(a, temp, replace)) < ft_cost(a,
				b, least, ft_find_nearest(a, least, replace)))
			least = temp;
		temp = temp->next;
	}
	return (least);
}

int	ft_cost(t_stack **a, t_stack **b, t_stack *node, t_stack *nearest)
{
	int	node_cost;
	int	nearest_cost;

	node_cost = ft_stacksize(node);
	nearest_cost = ft_stacksize(nearest);
	if (ft_is_above(b, node))
		node_cost = ft_stacksize(*b) - node_cost;
	if (ft_is_above(a, nearest))
		nearest_cost = ft_stacksize(*a) - nearest_cost;
	if (ft_is_above(b, node) && ft_is_above(a, nearest))
	{
		if (node_cost <= nearest_cost)
			node_cost = 0;
		else
			nearest_cost = 0;
	}
	if (!ft_is_above(b, node) && !ft_is_above(a, nearest))
	{
		if (node_cost <= nearest_cost)
			node_cost = 0;
		else
			nearest_cost = 0;
	}
	return (node_cost + nearest_cost);
}
