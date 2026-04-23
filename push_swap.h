/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arabeman <arabeman@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/08 07:14:52 by arabeman          #+#    #+#             */
/*   Updated: 2024/04/08 07:14:53 by arabeman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "ft_printf/ft_printf.h"
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	struct s_stack	*prev;
	int				number;
	char			stack;
	struct s_stack	*next;
}					t_stack;

void				ft_push_swap(t_stack **a, t_stack **b);

void				ft_swap(t_stack **stack);
void				ft_sa(t_stack **a);
void				ft_sb(t_stack **b);
void				ft_ss(t_stack **a, t_stack **b);

void				ft_push(t_stack **from, t_stack **to);
void				ft_pa(t_stack **a, t_stack **b);
void				ft_pb(t_stack **a, t_stack **b);

void				ft_rotate(t_stack **stack);
void				ft_ra(t_stack **a);
void				ft_rb(t_stack **b);
void				ft_rr(t_stack **a, t_stack **b);

void				ft_reverse_rotate(t_stack **stack);
void				ft_rra(t_stack **a);
void				ft_rrb(t_stack **b);
void				ft_rrr(t_stack **a, t_stack **b);

int					first(t_stack **stack);
int					second(t_stack **stack);
int					last(t_stack **stack);
int					ft_is_sorted(t_stack *stack);
int					ft_is_above(t_stack **stack, t_stack *node);
t_stack				*ft_highest_stack(t_stack **stack);
t_stack				*ft_lowest_stack(t_stack **stack);
void				ft_rise_min(t_stack **a, t_stack *to_rise, int show);
void				ft_rise_max(t_stack **b, t_stack *to_rise, int show);
void				ft_rise_a(t_stack **a, t_stack **b, t_stack *least,
						t_stack *least_nearest);
void				ft_rise_b(t_stack **a, t_stack **b, t_stack *least,
						t_stack *least_nearest);
int					check_non_digit(int argc, char const *argv[]);
int					check_int(int argc, char const *argv[]);
int					check_double(t_stack **stack);
void				ft_free_splitted(char **splitted);
void				ft_free_stack(t_stack *stack, t_stack *stack2);
void				ft_fill_stack(t_stack **stack, int argc,
						char const *argv[]);
t_stack				*ft_find_nearest(t_stack **stack, t_stack *node,
						int replace);
t_stack				*ft_least_cost(t_stack **a, t_stack **b, int replace);
int					ft_cost(t_stack **a, t_stack **b, t_stack *node,
						t_stack *nearest);

t_stack				*ft_stacknew(int number);
void				ft_stackadd(t_stack **stack, t_stack *new);
int					ft_stacksize(t_stack *stack);
t_stack				*ft_stacklast(t_stack *stack);

void				ft_sort_three(t_stack **a);
void				ft_sort_five(t_stack **a, t_stack **b);
void				ft_sort(t_stack **a, t_stack **b);

void				permute_stack(t_stack **a, t_stack **b, char *instructions);
int					line_valid(char *s);

#endif
