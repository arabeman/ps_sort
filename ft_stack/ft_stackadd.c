/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stackadd.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/05 13:33:44 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/05 13:33:45 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

void	ft_stackadd(t_stack **stack, t_stack *new)
{
	new->next = *stack;
	new->stack = 'a';
	if (*stack)
		(*stack)->prev = new;
	*stack = new;
}
