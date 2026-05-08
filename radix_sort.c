/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgracio- <mgracio-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 18:34:11 by mgracio-          #+#    #+#             */
/*   Updated: 2026/05/06 17:28:43 by mgracio-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_bits(int size)
{
	int	bits;
	int	n;

	bits = 0;
	n = size - 1;
	while (n > 0)
	{
		n >>= 1;
		bits++;
	}
	return (bits);
}

void	radix_sort(t_stacks *stacks)
{
	int	size;
	int	i;
	int	j;
	int	bits;

	index_stack(stacks);
	size = stacks->size_a;
	bits = get_bits(size);
	i = 0;
	while (i < bits)
	{
		j = 0;
		while (j < size)
		{
			if ((stacks->stack_a[0] >> i) & 1)
				ra(stacks);
			else
				pb(stacks);
			j++;
		}
		while (stacks->size_b > 0)
			pa(stacks);
		i++;
	}
}

void	apply_index(t_stacks *stacks, int *indexed)
{
	int	i;

	i = 0;
	while (i < stacks->size_a)
	{
		stacks->stack_a[i] = indexed[i];
		i++;
	}
	free(indexed);
}

void	index_stack(t_stacks *stacks)
{
	int	i;
	int	j;
	int	rank;
	int	*indexed;

	indexed = malloc(sizeof(int) * stacks->size_a);
	i = 0;
	while (i < stacks->size_a)
	{
		rank = 0;
		j = 0;
		while (j < stacks->size_a)
		{
			if (stacks->stack_a[j] < stacks->stack_a[i])
				rank++;
			j++;
		}
		indexed[i] = rank;
		i++;
	}
	apply_index(stacks, indexed);
}
