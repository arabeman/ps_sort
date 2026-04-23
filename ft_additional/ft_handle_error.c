/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_error.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/19 17:32:55 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/19 17:35:49 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

static int	ft_isint(char *string, int check_empty);

int	check_non_digit(int argc, char const *argv[])
{
	int		i;
	int		j;
	char	**splitted;

	i = argc - 1;
	while (i)
	{
		if (!ft_isint((char *)argv[i], 1))
			return (1);
		splitted = ft_split(argv[i], ' ');
		j = 0;
		while (splitted[j])
			j++;
		while (--j >= 0)
		{
			if (!ft_isint(splitted[j], 0))
			{
				ft_free_splitted(splitted);
				return (1);
			}
		}
		ft_free_splitted(splitted);
		i--;
	}
	return (0);
}

int	check_int(int argc, char const *argv[])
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
		{
			if (ft_atol(splitted[j]) < -2147483648
				|| ft_atol(splitted[j]) > 2147483647)
				return (1);
		}
		ft_free_splitted(splitted);
	}
	return (0);
}

int	check_double(t_stack **stack)
{
	t_stack	*current;
	t_stack	*temp;

	current = *stack;
	while (current)
	{
		temp = *stack;
		while (temp)
		{
			if (temp != current && temp->number == current->number)
				return (1);
			temp = temp->next;
		}
		current = current->next;
	}
	return (0);
}

static int	ft_isint(char *string, int check_empty)
{
	int	i;

	i = 0;
	if (!check_empty)
	{
		while (string[i])
		{
			if (string[i] == '-' || string[i] == '+')
				i++;
			if (!ft_isdigit(string[i]))
				return (0);
			i++;
		}
		return (1);
	}
	else
	{
		while (string[i])
		{
			if (ft_isdigit(string[i]))
				return (1);
			i++;
		}
		return (0);
	}
}
