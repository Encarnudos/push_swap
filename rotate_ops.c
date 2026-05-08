/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_ops.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgracio- <mgracio-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 18:22:19 by mgracio-          #+#    #+#             */
/*   Updated: 2026/05/06 17:28:50 by mgracio-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(int *stack, int size)
{
	int	first;
	int	i;

	first = stack[0];
	i = 0;
	while (i < size - 1)
	{
		stack[i] = stack[i + 1];
		i++;
	}
	stack[size - 1] = first;
}

void	ra(t_stacks *stacks)
{
	if (stacks->size_a >= 2)
		rotate(stacks->stack_a, stacks->size_a);
	write(1, "ra\n", 3);
}

void	rb(t_stacks *stacks)
{
	if (stacks->size_b >= 2)
		rotate(stacks->stack_b, stacks->size_b);
	write(1, "rb\n", 3);
}

void	rr(t_stacks *stacks)
{
	if (stacks->size_a >= 2)
		rotate(stacks->stack_a, stacks->size_a);
	if (stacks->size_b >= 2)
		rotate(stacks->stack_b, stacks->size_b);
	write(1, "rr\n", 3);
}
