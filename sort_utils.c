/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgracio- <mgracio-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 17:16:09 by mgracio-          #+#    #+#             */
/*   Updated: 2026/05/06 17:42:31 by mgracio-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	minimum_number(t_stacks *stacks)
{
	int		pos;
	int		best_pos;
	int		best_value;

	best_value = stacks->stack_a[0];
	pos = 0;
	best_pos = 0;
	while (pos < stacks->size_a)
	{
		if (stacks->stack_a[pos] < best_value)
		{
			best_value = stacks->stack_a[pos];
			best_pos = pos;
		}
		pos++;
	}
	return (best_pos);
}

void	rotate_to_top(t_stacks *stacks, int pos)
{
	int	i;

	if (pos <= stacks->size_a / 2)
	{
		while (pos-- > 0)
			ra(stacks);
	}
	else
	{
		i = stacks->size_a - pos;
		while (i-- > 0)
			rra(stacks);
	}
}
