/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgracio- <mgracio-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 17:15:45 by mgracio-          #+#    #+#             */
/*   Updated: 2026/05/06 17:28:53 by mgracio-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stacks *stacks)
{
	int	first;
	int	second;
	int	third;

	first = stacks->stack_a[0];
	second = stacks->stack_a[1];
	third = stacks->stack_a[2];
	if (first < second && second < third)
		return ;
	if (first > second && second < third && first < third)
		sa(stacks);
	else if (first > second && first > third && second > third)
	{
		sa(stacks);
		rra(stacks);
	}
	else if (first > second && first > third && second < third)
		ra(stacks);
	else if (first < second && second > third && first > third)
		rra(stacks);
	else if (first < second && second > third && first < third)
	{
		sa(stacks);
		ra(stacks);
	}
}

void	sort_four(t_stacks *stacks)
{
	int	pos;

	pos = minimum_number(stacks);
	rotate_to_top(stacks, pos);
	pb(stacks);
	sort_three(stacks);
	pa(stacks);
}

void	push_min_to_b(t_stacks *stacks)
{
	int	pos;

	pos = minimum_number(stacks);
	rotate_to_top(stacks, pos);
	pb(stacks);
}

void	sort_five(t_stacks *stacks)
{
	push_min_to_b(stacks);
	push_min_to_b(stacks);
	sort_three(stacks);
	pa(stacks);
	pa(stacks);
}
