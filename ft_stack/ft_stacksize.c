/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stacksize.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/09 14:13:02 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/09 14:13:03 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_stacksize(t_stack *stack)
{
	t_stack	*index;
	int		count;

	if (stack)
	{
		index = stack;
		count = 1;
		while (index->next != NULL)
		{
			count++;
			index = index->next;
		}
		return (count);
	}
	return (0);
}
