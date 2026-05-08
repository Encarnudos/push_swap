/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgracio- <mgracio-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 18:15:25 by mgracio-          #+#    #+#             */
/*   Updated: 2026/05/08 15:28:21 by mgracio-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "./Libft/libft.h"
# include <unistd.h>
# include <stdlib.h>

typedef struct ab_stacks
{
	int			*stack_a;
	int			*stack_b;
	int			size_a;
	int			size_b;
}				t_stacks;

void	parse(int argc, char **argv, t_stacks *stacks);
int		is_integer(char *str);
long	ft_atol(const char *str);
int		has_duplicates(t_stacks *stacks);
void	pa(t_stacks *stacks);
void	pb(t_stacks *stacks);
void	radix_sort(t_stacks *stacks);
void	index_stack(t_stacks *stacks);
void	rra(t_stacks *stacks);
void	rrb(t_stacks *stacks);
void	rrr(t_stacks *stacks);
void	ra(t_stacks *stacks);
void	rb(t_stacks *stacks);
void	rr(t_stacks *stacks);
void	sort_three(t_stacks *stacks);
void	sort_four(t_stacks *stacks);
void	push_min_to_b(t_stacks *stacks);
void	sort_five(t_stacks *stacks);
int		minimum_number(t_stacks *stacks);
void	rotate_to_top(t_stacks *stacks, int pos);
void	sa(t_stacks *stacks);
void	sb(t_stacks *stacks);
void	ss(t_stacks *stacks);
void	rotate(int *stack, int size);
void	rev_rotate(int *stack, int size);
void	apply_index(t_stacks *stacks, int *indexed);
int		get_bits(int size);
void	free_split(char **args);
char	*join_args(int argc, char **argv);
void	fill_stack(t_stacks *stacks, char **args);
int		is_empty_or_whitespace(char *str);
int		is_sorted(t_stacks *stacks);
void	sort_stack(t_stacks *stacks);

#endif