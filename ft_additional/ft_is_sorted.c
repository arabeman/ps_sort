/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sorted.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/22 08:47:14 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/22 08:47:18 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

int	ft_is_sorted(t_stack *stack)
{
	t_stack	*index;
	t_stack	*next;

	index = stack;
	while (index && index->next)
	{
		next = index->next;
		if (index->number > next->number)
			return (0);
		index = index->next;
	}
	return (1);
}
