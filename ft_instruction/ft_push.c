/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/05 16:14:02 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/05 16:14:03 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"
#include <stdio.h>

void	ft_push(t_stack **from, t_stack **to)
{
	t_stack	*top_from;

	if (*from)
	{
		top_from = *from;
		if (top_from->stack == 'b')
			top_from->stack = 'a';
		else
			top_from->stack = 'b';
		*from = top_from->next;
		if (*from)
			(*from)->prev = NULL;
		top_from->next = *to;
		top_from->prev = NULL;
		if (*to)
			(*to)->prev = top_from;
		*to = top_from;
	}
}

void	ft_pa(t_stack **a, t_stack **b)
{
	ft_push(b, a);
	ft_printf("pa\n");
}

void	ft_pb(t_stack **a, t_stack **b)
{
	ft_push(a, b);
	ft_printf("pb\n");
}
