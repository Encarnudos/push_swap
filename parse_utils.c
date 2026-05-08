/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgracio- <mgracio-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/07 13:10:49 by mgracio-          #+#    #+#             */
/*   Updated: 2026/05/08 15:00:04 by mgracio-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **args)
{
	int	i;

	i = 0;
	while (args[i])
	{
		free(args[i]);
		i++;
	}
	free(args);
}

char	*join_args(int argc, char **argv)
{
	char	*result;
	char	*tmp;
	int		i;

	result = ft_strdup("");
	i = 1;
	while (i < argc)
	{
		tmp = ft_strjoin(result, argv[i]);
		free(result);
		result = tmp;
		if (i < argc - 1)
		{
			tmp = ft_strjoin(result, " ");
			free(result);
			result = tmp;
		}
		i++;
	}
	return (result);
}

int	is_empty_or_whitespace(char *str)
{
	int	i;

	i = 0;
	while (str[i] && (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13)))
		i++;
	if (!str[i])
		return (1);
	return (0);
}

int	is_sorted(t_stacks *stacks)
{
	int		i;

	if (stacks->size_a <= 1)
		return (1);
	i = 0;
	while (i < stacks->size_a - 1)
	{
		if (stacks->stack_a[i] > stacks->stack_a[i + 1])
			return (0);
		i++;
	}
	return (1);
}
