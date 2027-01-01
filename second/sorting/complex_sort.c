/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-29 14:08:25 by aybella           #+#    #+#             */
/*   Updated: 2026-12-29 14:08:25 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(int max_index)
{
	int	bits;

	bits = 0;
	while ((max_index >> bits) != 0)
		bits++;
	return (bits);
}

static void	radix_pass_bit(t_data *data, int bit)
{
	int	count;
	int	i;

	count = data->size_a;
	i = 0;
	while (i < count)
	{
		if (((data->stack_a->index >> bit) & 1) == 0)
			pb(data);
		else
			ra(data);
		i++;
	}
	while (data->size_b > 0)
		pa(data);
}

void	complex_sort(t_data *data)
{
	int	max_bits;
	int	bit;

	if (data->size_a <= 1 || is_sorted(data->stack_a))
		return ;
	if (data->size_a <= 5)
	{
		simple_sort(data);
		return ;
	}
	max_bits = get_max_bits(data->size_a - 1);
	bit = 0;
	while (bit < max_bits)
	{
		radix_pass_bit(data, bit);
		bit++;
	}
}
