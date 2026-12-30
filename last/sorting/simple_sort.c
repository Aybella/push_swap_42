/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-28 14:13:31 by aybella           #+#    #+#             */
/*   Updated: 2026-12-28 14:13:31 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_pos(t_node	*stack, int *min_index)
{
	int	pos;
	int	min_pos;

	pos = 0;
	min_pos = 0;
	*min_index = stack->index;
	while (stack)
	{
		if (stack->index < *min_index)
		{
			*min_index = stack->index;
			min_pos = pos;
		}
		stack = stack->next;
		pos++;
	}
	return (min_pos);
}

static void	min_to_top(t_data *data, int min_pos)
{
	int	rotations;

	if (min_pos <= data->size_a / 2)
	{
		while (min_pos-- > 0)
			ra(data);
	}
	else
	{
		rotations = data->size_a - min_pos;
		while (rotations-- > 0)
			rra(data);
	}
}

void	simple_sort(t_data *data)
{
	int	min_index;
	int	min_pos;

	while (data->size_a > 3)
	{
		min_pos = find_min_pos(data->stack_a, &min_index);
		min_to_top(data, min_pos);
		pb(data);
	}
	sort_three(data);
	while (data->size_b > 0)
		pa(data);
}
