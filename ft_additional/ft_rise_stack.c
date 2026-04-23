/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rise_stack.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 13:54:22 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/24 13:54:25 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

void	ft_rise_a(t_stack **a, t_stack **b, t_stack *least,
		t_stack *least_nearest)
{
	if (ft_is_above(a, least))
	{
		if (ft_is_above(b, least_nearest))
		{
			while (*b != least_nearest && *a != least)
				ft_rr(a, b);
		}
		while (*a != least)
			ft_ra(a);
	}
	else
	{
		if (!ft_is_above(b, least_nearest))
		{
			while (*b != least_nearest && *a != least)
				ft_rrr(a, b);
		}
		while (*a != least)
			ft_rra(a);
	}
}

void	ft_rise_b(t_stack **a, t_stack **b, t_stack *least,
		t_stack *least_nearest)
{
	if (ft_is_above(b, least))
	{
		if (ft_is_above(a, least_nearest))
		{
			while (*a != least_nearest && *b != least)
				ft_rr(a, b);
		}
		while (*b != least)
			ft_rb(b);
	}
	else
	{
		if (!ft_is_above(a, least_nearest))
		{
			while (*a != least_nearest && *b != least)
				ft_rrr(a, b);
		}
		while (*b != least)
			ft_rrb(b);
	}
}
