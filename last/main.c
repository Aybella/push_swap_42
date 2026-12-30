/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-26 17:15:10 by aybella           #+#    #+#             */
/*   Updated: 2026-12-26 17:15:10 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	run_sort(t_data *data)
{
	if (is_sorted(data->stack_a))
		return ;
	if (data->size_a == 2)
		sa(data);
	else if (data->size_a == 3)
		sort_three(data);
	else if (data->strategy == SIMPLE)
		simple_sort(data);
	else if (data->size_a <= 5)
		simple_sort(data);
	else if (data->strategy == MEDIUM)
		medium_sort(data);
	else if (data->strategy == COMPLEX)
		complex_sort(data);
	else if (data->strategy == ADAPTIVE)
		adaptive_sort(data);
	else
		complex_sort(data);
}

int	main(int argc, char **argv)
{
	t_data	data;
	int		start_index;

	if (argc < 2)
		return (0);
	ft_bzero(&data, sizeof(t_data));
	start_index = parsing_flags(&data, argc, argv);
	parse_numbers(argc, argv, start_index, &data);
	if (data.size_a == 0)
		return (0);
	indexing_stack(&data);
	data.disorder = calc_disorder(data.stack_a);
	run_sort(&data);
	if (data.count == COUNT)
		ft_putnbr_fd(data.stats.total, 2);
	print_bench(&data);
	free_stack(&data.stack_a);
	return (0);
}
