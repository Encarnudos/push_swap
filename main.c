/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgracio- <mgracio-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 16:56:29 by mgracio-          #+#    #+#             */
/*   Updated: 2026/05/08 15:27:34 by mgracio-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stacks	stacks;

	if (argc < 2)
		return (0);
	if (is_empty_or_whitespace(argv[1]))
	{
		write(2, "Error\n", 6);
		exit(1);
	}
	parse(argc, argv, &stacks);
	if (is_sorted(&stacks))
		return (0);
	sort_stack(&stacks);
	return (0);
}

void	sort_stack(t_stacks *stacks)
{
	if (stacks->size_a == 2)
	{
		if (stacks->stack_a[0] > stacks->stack_a[1])
			sa(stacks);
	}
	else if (stacks->size_a == 3)
		sort_three(stacks);
	else if (stacks->size_a == 4)
		sort_four(stacks);
	else if (stacks->size_a == 5)
		sort_five(stacks);
	else
		radix_sort(stacks);
}
