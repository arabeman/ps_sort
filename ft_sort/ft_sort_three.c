/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_three.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/18 08:59:39 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/18 08:59:40 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

void	ft_sort_three(t_stack **a)
{
	if (ft_stacksize(*a) == 2)
	{
		if (first(a) > second(a))
			ft_sa(a);
	}
	if (first(a) > second(a) && first(a) < last(a))
		ft_sa(a);
	if (second(a) > last(a) && first(a) > second(a))
	{
		ft_sa(a);
		ft_rra(a);
	}
	if (last(a) > second(a) && last(a) < first(a))
		ft_ra(a);
	if (last(a) < second(a) && last(a) > first(a))
	{
		ft_sa(a);
		ft_ra(a);
	}
	if (first(a) < second(a) && first(a) > last(a))
		ft_rra(a);
}
