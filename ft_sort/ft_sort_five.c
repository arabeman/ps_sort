/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_five.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/22 08:52:36 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/22 08:52:43 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

void	ft_sort_five(t_stack **a, t_stack **b)
{
	ft_rise_min(a, NULL, 1);
	ft_pb(a, b);
	ft_rise_min(a, NULL, 1);
	ft_pb(a, b);
	ft_sort_three(a);
	ft_pa(a, b);
	ft_pa(a, b);
}
