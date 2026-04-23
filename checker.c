/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/29 07:54:39 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/29 07:54:42 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "./ft_printf/ft_printf.h"
#include "./get_next_line/get_next_line.h"
#include "./libft/libft.h"
#include "./push_swap.h"
#include <stdlib.h>

void	check(t_stack **a, t_stack **b)
{
	char	*line;
	char	*instructions;

	line = get_next_line(0);
	instructions = ft_strdup("");
	while (line)
	{
		if (line_valid(line))
			instructions = ft_realloc_and_join(instructions, line);
		else
		{
			write(2, "Error\n", 6);
			break ;
		}
		free(line);
		line = get_next_line(0);
	}
	permute_stack(a, b, instructions);
	free(instructions);
	free(line);
}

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
		{
			check(&a, &b);
			if (ft_is_sorted(a) && !b)
				ft_printf("OK\n");
			else
				ft_printf("KO\n");
		}
		ft_free_stack(a, b);
	}
	return (0);
}
