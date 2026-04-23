/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_above.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/17 09:24:17 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/17 09:24:20 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"
#include <stdio.h>

int	ft_is_above(t_stack **stack, t_stack *node)
{
	int	stacksize;
	int	node_until_last_size;

	stacksize = ft_stacksize(*stack);
	node_until_last_size = ft_stacksize(node);
	if (((stacksize) / 2) <= node_until_last_size)
		return (1);
	return (0);
}
