/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_high_and_low.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/18 11:18:34 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/18 11:18:38 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"
#include <stdio.h>

t_stack	*ft_highest_stack(t_stack **stack)
{
	t_stack	*temp;
	t_stack	*highest;

	temp = *stack;
	highest = *stack;
	while (temp)
	{
		if (temp->number > highest->number)
			highest = temp;
		temp = temp->next;
	}
	return (highest);
}

t_stack	*ft_lowest_stack(t_stack **stack)
{
	t_stack	*temp;
	t_stack	*lowest;

	temp = *stack;
	lowest = *stack;
	while (temp)
	{
		if (temp->number < lowest->number)
			lowest = temp;
		temp = temp->next;
	}
	return (lowest);
}
