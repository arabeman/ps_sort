/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_number.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/08 07:16:58 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/08 07:17:00 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

int	first(t_stack **stack)
{
	if (*stack)
		return ((*stack)->number);
	return (0);
}

int	second(t_stack **stack)
{
	t_stack	*second;

	if (*stack && (*stack)->next && (*stack)->next != *stack)
	{
		second = (*stack)->next;
		return (second->number);
	}
	return (0);
}

int	last(t_stack **stack)
{
	t_stack	*last;

	if (*stack && (*stack)->next)
	{
		last = *stack;
		while (last->next)
			last = last->next;
		return (last->number);
	}
	return (0);
}
