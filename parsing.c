/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgracio- <mgracio-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:48:12 by mgracio-          #+#    #+#             */
/*   Updated: 2026/05/07 15:36:31 by mgracio-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	fill_stack(t_stacks *stacks, char **args)
{
	int	i;

	i = 0;
	while (i < stacks->size_a)
	{
		if (!is_integer(args[i]))
		{
			free_split(args);
			write(2, "Error\n", 6);
			exit(1);
		}
		stacks->stack_a[i] = ft_atoi(args[i]);
		i++;
	}
	if (has_duplicates(stacks))
	{
		free_split(args);
		write(2, "Error\n", 6);
		exit(1);
	}
	free_split(args);
}

void	parse(int argc, char **argv, t_stacks *stacks)
{
	char	**args;
	char	*joined;
	int		i;

	joined = join_args(argc, argv);
	args = ft_split(joined, ' ');
	free(joined);
	i = 0;
	while (args[i])
		i++;
	stacks->size_a = i;
	stacks->size_b = 0;
	stacks->stack_a = malloc(sizeof(int) * stacks->size_a);
	stacks->stack_b = malloc(sizeof(int) * stacks->size_a);
	fill_stack(stacks, args);
}

int	is_integer(char *str)
{
	long	n;
	int		i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	n = ft_atol(str);
	if (n > 2147483647 || n < -2147483648)
		return (0);
	return (1);
}

long	ft_atol(const char *str)
{
	long	res;
	int		sign;
	int		i;

	res = 0;
	sign = 1;
	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = (res * 10) + (str[i] - '0');
		i++;
	}
	return (res * sign);
}

int	has_duplicates(t_stacks *stacks)
{
	int	i;
	int	j;

	i = 0;
	while (i < stacks->size_a - 1)
	{
		j = i + 1;
		while (j < stacks->size_a)
		{
			if (stacks->stack_a[i] == stacks->stack_a[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
