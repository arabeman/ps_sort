/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stacklast.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/18 09:00:02 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/18 09:19:41 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*ft_stacklast(t_stack *stack)
{
	t_stack	*last;

	if (stack == NULL)
		return (NULL);
	last = stack;
	while (last->next != NULL)
		last = last->next;
	return (last);
}
