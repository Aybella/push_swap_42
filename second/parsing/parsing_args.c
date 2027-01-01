/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_args.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-26 17:33:08 by aybella           #+#    #+#             */
/*   Updated: 2026-12-26 17:33:08 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	proccess_token(char *token, char **split, t_data *data)
{
	long	num;

	if (!is_valide_syntax(token))
		exit_error(data, split);
	num = ft_atol(token);
	if (num > INT_MAX || num < INT_MIN)
		exit_error(data, split);
	if (has_duplicate(data->stack_a, (int)num))
		exit_error(data, split);
	append_node(data, (int)num, split);
}

void	parse_numbers(int argc, char **argv, int start_index, t_data *data)
{
	int		i;
	int		j;
	char	**split;

	i = start_index;
	while (i < argc)
	{
		split = ft_split(argv[i], ' ');
		if (!split || !split[0])
			exit_error(data, split);
		j = 0;
		while (split[j])
		{
			proccess_token(split[j], split, data);
			j++;
		}
		free_split(split);
		i++;
	}
	indexing_stack(data);
}
