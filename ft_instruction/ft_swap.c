/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/05 13:33:27 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/05 13:33:29 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

void	ft_swap(t_stack **stack)
{
	t_stack	*top;
	t_stack	*next_node;

	if (*stack && (*stack)->next)
	{
		top = *stack;
		next_node = top->next;
		top->next = next_node->next;
		top->prev = next_node;
		if (next_node->next)
			(next_node->next)->prev = top;
		next_node->prev = NULL;
		next_node->next = top;
		*stack = next_node;
	}
}

void	ft_sa(t_stack **a)
{
	if (*a)
	{
		if ((*a)->stack == 'a')
		{
			ft_swap(a);
			ft_printf("sa\n");
		}
	}
}

void	ft_sb(t_stack **b)
{
	if (*b)
	{
		if ((*b)->stack == 'b')
		{
			ft_swap(b);
			ft_printf("sb\n");
		}
	}
}

void	ft_ss(t_stack **a, t_stack **b)
{
	if (*a && *b)
	{
		if ((*a)->stack == 'a' && (*b)->stack == 'b')
		{
			ft_swap(b);
			ft_swap(a);
			ft_printf("ss\n");
		}
	}
}
