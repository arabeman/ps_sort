/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/08 07:14:07 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/08 07:14:09 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

void	ft_reverse_rotate(t_stack **stack)
{
	t_stack	*top;
	t_stack	*last;
	t_stack	*before_last;

	if (*stack && (*stack)->next)
	{
		top = *stack;
		last = ft_stacklast(*stack);
		before_last = *stack;
		if (ft_stacksize(*stack) >= 2)
			before_last = last->prev;
		last->next = top;
		top->prev = last;
		last->prev = NULL;
		before_last->next = NULL;
		*stack = last;
	}
}

void	ft_rra(t_stack **a)
{
	if (*a)
	{
		if ((*a)->stack == 'a')
		{
			ft_reverse_rotate(a);
			ft_printf("rra\n");
		}
	}
}

void	ft_rrb(t_stack **b)
{
	if (*b)
	{
		if ((*b)->stack == 'b')
		{
			ft_reverse_rotate(b);
			ft_printf("rrb\n");
		}
	}
}

void	ft_rrr(t_stack **a, t_stack **b)
{
	if (*a && *b)
	{
		if ((*a)->stack == 'a' && (*b)->stack == 'b')
		{
			ft_reverse_rotate(b);
			ft_reverse_rotate(a);
			ft_printf("rrr\n");
		}
	}
}
