/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rise.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/18 11:55:44 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/18 11:55:48 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

void	ft_rise_min(t_stack **a, t_stack *to_rise, int show)
{
	t_stack	*lowest;

	lowest = ft_lowest_stack(a);
	if (to_rise)
		lowest = to_rise;
	if (ft_is_above(a, lowest))
	{
		while (*a != lowest)
		{
			if (show)
				ft_ra(a);
			else
				ft_rotate(a);
		}
	}
	else
	{
		while (*a != lowest)
		{
			if (show)
				ft_rra(a);
			else
				ft_reverse_rotate(a);
		}
	}
}

void	ft_rise_max(t_stack **b, t_stack *to_rise, int show)
{
	t_stack	*highest;

	highest = ft_highest_stack(b);
	if (to_rise)
		highest = to_rise;
	if (ft_is_above(b, highest))
	{
		while (*b != highest)
		{
			if (show)
				ft_rb(b);
			else
				ft_rotate(b);
		}
	}
	else
	{
		while (*b != highest)
		{
			if (show)
				ft_rrb(b);
			else
				ft_reverse_rotate(b);
		}
	}
}
