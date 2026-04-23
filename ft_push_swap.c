/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/08 08:18:22 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/08 08:18:25 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	ft_push_swap(t_stack **a, t_stack **b)
{
	if (!ft_is_sorted(*a) && !*b)
	{
		if (ft_stacksize(*a) <= 3)
			ft_sort_three(a);
		else
			ft_sort(a, b);
	}
}
