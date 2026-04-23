/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/22 08:52:22 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/22 08:52:25 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

void	ft_mechanical_turk_b(t_stack **a, t_stack **b, int push_to_a);
void	ft_mechanical_turk_a(t_stack **a, t_stack **b, int push_to_a);

void	ft_sort(t_stack **a, t_stack **b)
{
	int	stacksize;

	stacksize = ft_stacksize(*a);
	if (stacksize > 100)
	{
		ft_pb(a, b);
		ft_pb(a, b);
		while (ft_stacksize(*a) > stacksize / 2)
			ft_mechanical_turk_b(a, b, 2);
	}
	while (ft_stacksize(*a) > 5)
		ft_pb(a, b);
	ft_sort_five(a, b);
	while (ft_stacksize(*b))
		ft_mechanical_turk_a(a, b, 1);
	while (*a != ft_lowest_stack(a))
	{
		if (ft_is_above(a, ft_lowest_stack(a)))
			ft_ra(a);
		else
			ft_rra(a);
	}
}

void	ft_mechanical_turk_b(t_stack **a, t_stack **b, int push_to_a)
{
	t_stack	*least;
	t_stack	*least_nearest;

	least = ft_least_cost(b, a, push_to_a);
	least_nearest = ft_find_nearest(b, least, push_to_a);
	ft_rise_a(a, b, least, least_nearest);
	if (ft_is_above(b, least_nearest))
	{
		while (*b != least_nearest)
			ft_rb(b);
	}
	else
	{
		while (*b != least_nearest)
			ft_rrb(b);
	}
	ft_pb(a, b);
	if (first(b) < second(b))
		ft_sb(b);
}

void	ft_mechanical_turk_a(t_stack **a, t_stack **b, int push_to_a)
{
	t_stack	*least;
	t_stack	*least_nearest;

	least = ft_least_cost(a, b, push_to_a);
	least_nearest = ft_find_nearest(a, least, push_to_a);
	ft_rise_b(a, b, least, least_nearest);
	if (ft_is_above(a, least_nearest))
	{
		while (*a != least_nearest)
			ft_ra(a);
	}
	else
	{
		while (*a != least_nearest)
			ft_rra(a);
	}
	ft_pa(a, b);
	if (first(a) > second(a))
		ft_sa(a);
}
