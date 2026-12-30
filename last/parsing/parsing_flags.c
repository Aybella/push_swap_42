/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_flags.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-26 16:44:10 by aybella           #+#    #+#             */
/*   Updated: 2026-12-26 16:44:10 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	set_strategy(t_data *data, char *argv)
{
	if (data->strategy != NONE)
		exit_error(NULL, NULL);
	else if (ft_strncmp(argv, "--count-only", sizeof("--count-only")) == 0)
		data->count = COUNT;
	else if (ft_strncmp(argv, "--simple", sizeof("--simple")) == 0)
		data->strategy = SIMPLE;
	else if (ft_strncmp(argv, "--medium", sizeof("--medium")) == 0)
		data->strategy = MEDIUM;
	else if (ft_strncmp(argv, "--complex", sizeof("--complex")) == 0)
		data->strategy = COMPLEX;
	else if (ft_strncmp(argv, "--adaptive", sizeof("--adaptive")) == 0)
		data->strategy = ADAPTIVE;
	else
		exit_error(NULL, NULL);
	return (0);
}

static void	set_flags(t_data *data, char *argv)
{
	if (ft_strncmp(argv, "--bench", sizeof("--bench")) == 0)
	{
		if (data->bench == true)
			exit_error(NULL, NULL);
		data->bench = true;
	}
	else
		set_strategy(data, argv);
}

int	parsing_flags(t_data *data, int argc, char **argv)
{
	int		i;

	if (argc < 2 || !argv)
		return (0);
	data->strategy = NONE;
	data->bench = false;
	i = 1;
	while (argv[i])
	{
		if (argv[i][0] == '-' && argv[i][1] == '-')
			set_flags(data, argv[i]);
		else
			break ;
		i++;
	}
	if (data->strategy == NONE)
		data->strategy = ADAPTIVE;
	return (i);
}
