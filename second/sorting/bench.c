/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-26 18:54:25 by aybella           #+#    #+#             */
/*   Updated: 2026-12-26 18:54:25 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_disorder(double disorder)
{
	int	whole;
	int	dec;

	whole = (int)disorder;
	dec = (int)((disorder - whole) * 100 + 0.5);
	if (dec == 100)
	{
		whole++;
		dec = 0;
	}
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(whole, 2);
	ft_putchar_fd('.', 2);
	if (dec < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(dec, 2);
	ft_putstr_fd("%\n", 2);
}

static void	print_strategy(t_data *data, double disorder)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (data->strategy == SIMPLE)
		ft_putstr_fd("Simple / O(n^2)\n", 2);
	else if (data->strategy == MEDIUM)
		ft_putstr_fd("Medium / O(n*sqrt(n))\n", 2);
	else if (data->strategy == COMPLEX)
		ft_putstr_fd("Complex / O(n log n)\n", 2);
	else if (disorder < 20.0)
		ft_putstr_fd("Adaptive / O(n^2)", 2);
	else if (disorder < 50.0)
		ft_putstr_fd("Adaptive / O(n*sqrt(n))\n", 2);
	else
		ft_putstr_fd("Adaptive / O(n log n)\n", 2);
}

static void	print_stat(char *label, int value)
{
	ft_putstr_fd(label, 2);
	ft_putnbr_fd(value, 2);
}

static void	print_operations(t_stats stats)
{
	print_stat("[bench] total_ops: ", stats.total);
	print_stat("\n[bench] sa: ", stats.sa);
	print_stat(" sb: ", stats.sb);
	print_stat(" ss: ", stats.ss);
	print_stat(" pa: ", stats.pa);
	print_stat(" pb: ", stats.pb);
	print_stat("\n[bench] ra: ", stats.ra);
	print_stat(" rb: ", stats.rb);
	print_stat(" rr: ", stats.rr);
	print_stat(" rra: ", stats.rra);
	print_stat(" rrb: ", stats.rrb);
	print_stat(" rrr: ", stats.rrr);
	ft_putchar_fd('\n', 2);
}

void	print_bench(t_data *data)
{
	if (!data->bench)
		return ;
	print_disorder(data->disorder);
	print_strategy(data, data->disorder);
	print_operations(data->stats);
}
