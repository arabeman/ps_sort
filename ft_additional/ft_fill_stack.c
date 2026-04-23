/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fill_stack.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/22 08:46:49 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/22 08:46:54 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

void	ft_fill_stack(t_stack **stack, int argc, char const *argv[])
{
	int		i;
	int		j;
	char	**splitted;

	i = argc - 1;
	while (i)
	{
		splitted = ft_split(argv[i--], ' ');
		j = 0;
		while (splitted[j])
			j++;
		while (--j >= 0)
			ft_stackadd(stack, ft_stacknew(ft_atoi(splitted[j])));
		ft_free_splitted(splitted);
	}
}

void	ft_free_stack(t_stack *stack, t_stack *stack2)
{
	t_stack	*temp;

	temp = NULL;
	if (stack)
	{
		while (stack)
		{
			temp = stack;
			stack = stack->next;
			free(temp);
		}
	}
	if (stack2)
	{
		while (stack2)
		{
			temp = stack2;
			stack2 = stack2->next;
			free(temp);
		}
	}
}

void	ft_free_splitted(char **splitted)
{
	int	i;

	i = 0;
	if (splitted)
	{
		while (splitted[i])
			free(splitted[i++]);
	}
	free(splitted);
}
