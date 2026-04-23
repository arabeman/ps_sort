/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/05 16:39:26 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/05 16:39:28 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

void	ft_rotate(t_stack **stack)
{
	t_stack	*top;
	t_stack	*second;
	t_stack	*last;

	if (*stack && (*stack)->next)
	{
		top = *stack;
		second = (*stack)->next;
		last = ft_stacklast(*stack);
		last->next = top;
		top->prev = last;
		top->next = NULL;
		second->prev = NULL;
		*stack = second;
	}
}

void	ft_ra(t_stack **a)
{
	if (*a)
	{
		if ((*a)->stack == 'a')
		{
			ft_rotate(a);
			ft_printf("ra\n");
		}
	}
}

void	ft_rb(t_stack **b)
{
	if (*b)
	{
		if ((*b)->stack == 'b')
		{
			ft_rotate(b);
			ft_printf("rb\n");
		}
	}
}

void	ft_rr(t_stack **a, t_stack **b)
{
	if (*a && *b)
	{
		if ((*a)->stack == 'a' && (*b)->stack == 'b')
		{
			ft_rotate(b);
			ft_rotate(a);
			ft_printf("rr\n");
		}
	}
}
