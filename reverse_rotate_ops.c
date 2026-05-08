/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_ops.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgracio- <mgracio-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 18:21:58 by mgracio-          #+#    #+#             */
/*   Updated: 2026/05/06 17:28:46 by mgracio-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rev_rotate(int *stack, int size)
{
	int	last;
	int	i;

	last = stack[size - 1];
	i = size - 1;
	while (i > 0)
	{
		stack[i] = stack[i - 1];
		i--;
	}
	stack[0] = last;
}

void	rra(t_stacks *stacks)
{
	if (stacks->size_a >= 2)
		rev_rotate(stacks->stack_a, stacks->size_a);
	write(1, "rra\n", 4);
}

void	rrb(t_stacks *stacks)
{
	if (stacks->size_b >= 2)
		rev_rotate(stacks->stack_b, stacks->size_b);
	write(1, "rrb\n", 4);
}

void	rrr(t_stacks *stacks)
{
	if (stacks->size_a >= 2)
		rev_rotate(stacks->stack_a, stacks->size_a);
	if (stacks->size_b >= 2)
		rev_rotate(stacks->stack_b, stacks->size_b);
	write(1, "rrr\n", 4);
}
