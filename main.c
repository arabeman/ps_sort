/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/05 13:33:08 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/05 13:33:10 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf/ft_printf.h"
#include "push_swap.h"
#include <stdlib.h>

void	show_stacks(t_stack **a, t_stack **b);

int	main(int argc, char const *argv[])
{
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	if (check_non_digit(argc, argv) || check_int(argc, argv))
		write(2, "Error\n", 6);
	else
	{
		ft_fill_stack(&a, argc, argv);
		if (check_double(&a))
			write(2, "Error\n", 6);
		else
			ft_push_swap(&a, &b);
		ft_free_stack(a, b);
	}
	return (0);
}

void	show_stacks(t_stack **a, t_stack **b)
{
	t_stack	*index_a;
	t_stack	*index_b;

	index_a = *a;
	index_b = *b;
	while (index_a || index_b)
	{
		if (index_a && !index_b)
		{
			ft_printf("%d\t_\n", index_a->number);
			index_a = index_a->next;
		}
		if (!index_a && index_b)
		{
			ft_printf("_\t%d\n", index_b->number);
			index_b = index_b->next;
		}
		if (index_a && index_b)
		{
			ft_printf("%d\t%d\n", index_a->number, index_b->number);
			index_a = index_a->next;
			index_b = index_b->next;
		}
	}
	ft_printf("a\tb\n");
}
