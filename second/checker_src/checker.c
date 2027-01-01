/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-30 17:54:43 by aybella           #+#    #+#             */
/*   Updated: 2026-12-30 17:54:43 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*get_next_line(int fd);

static void	read_and_exec(t_data *data)
{
	char	*line;

	line = get_next_line(0);
	while (line)
	{
		if (!exec_instruction(data, line))
		{
			free(line);
			exit_error(data, NULL);
		}
		free(line);
		line = get_next_line(0);
	}
}

int	main(int argc, char **argv)
{
	t_data	data;

	if (argc < 2)
		return (0);
	ft_bzero(&data, sizeof(t_data));
	parse_numbers(argc, argv, 1, &data);
	if (data.size_a == 0)
		return (0);
	read_and_exec(&data);
	if (is_sorted(data.stack_a) && data.size_b == 0)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
	free_stack(&data.stack_a);
	free_stack(&data.stack_b);
	return (0);
}
