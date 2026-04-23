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

int	line_valid(char *s)
{
	if (!ft_strcmp(s, "sa\n"))
		return (1);
	else if (!ft_strcmp(s, "sb\n"))
		return (1);
	else if (!ft_strcmp(s, "ss\n"))
		return (1);
	else if (!ft_strcmp(s, "pa\n"))
		return (1);
	else if (!ft_strcmp(s, "pb\n"))
		return (1);
	else if (!ft_strcmp(s, "ra\n"))
		return (1);
	else if (!ft_strcmp(s, "rb\n"))
		return (1);
	else if (!ft_strcmp(s, "rr\n"))
		return (1);
	else if (!ft_strcmp(s, "rra\n"))
		return (1);
	else if (!ft_strcmp(s, "rrb\n"))
		return (1);
	else if (!ft_strcmp(s, "rrr\n"))
		return (1);
	return (0);
}

void	action(t_stack **a, t_stack **b, const char *s)
{
	if (!ft_strcmp(s, "ra"))
		ft_rotate(a);
	else if (!ft_strcmp(s, "rb"))
		ft_rotate(b);
	else if (!ft_strcmp(s, "rr"))
	{
		ft_rotate(a);
		ft_rotate(b);
	}
	else if (!ft_strcmp(s, "rra"))
		ft_reverse_rotate(a);
	else if (!ft_strcmp(s, "rrb"))
		ft_reverse_rotate(b);
	else if (!ft_strcmp(s, "rrr"))
	{
		ft_reverse_rotate(a);
		ft_reverse_rotate(b);
	}
}

void	action2(t_stack **a, t_stack **b, const char *s)
{
	if (!ft_strcmp(s, "sa"))
		ft_swap(a);
	else if (!ft_strcmp(s, "sb"))
		ft_swap(b);
	else if (!ft_strcmp(s, "ss"))
	{
		ft_swap(a);
		ft_swap(b);
	}
	else if (!ft_strcmp(s, "pa"))
		ft_push(b, a);
	else if (!ft_strcmp(s, "pb"))
		ft_push(a, b);
}

void	permute_stack(t_stack **a, t_stack **b, char *instructions)
{
	int		i;
	char	**splitted;

	i = 0;
	splitted = ft_split(instructions, '\n');
	while (splitted[i])
	{
		action(a, b, (const char *)splitted[i]);
		action2(a, b, (const char *)splitted[i]);
		i++;
	}
	ft_free_splitted(splitted);
}
