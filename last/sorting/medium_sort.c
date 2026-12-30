/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-29 13:27:06 by aybella           #+#    #+#             */
/*   Updated: 2026-12-29 13:27:06 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_chunk_size(int size)
{
	int	root;

	root = 1;
	while (root * root < size)
		root++;
	return (root + root / 2);
}


static int	find_max_pos(t_node *stack, int *max_index)
{
	int	pos;
	int	max_pos;

	pos = 0;
	max_pos = 0;
	*max_index = stack->index;
	while (stack)
	{
		if (stack->index > *max_index)
		{
			max_pos = pos;
			*max_index = stack->index;
		}
		pos++;
		stack = stack->next;
	}
	return (max_pos);
}

static void	max_to_top_b(t_data *data, int max_pos)
{
	int	rotations;

	if (max_pos <= data->size_b / 2)
	{
		while (max_pos-- > 0)
			rb(data);
	}
	else
	{
		rotations = data->size_b - max_pos;
		while (rotations-- > 0)
			rrb(data);
	}
}

static void	push_chunks_to_b(t_data *data, int chunk)
{
	int	pushed;

	pushed = 0;
	while (data->size_a > 0)
	{
		if (data->stack_a->index <= pushed)
		{
			pb(data);
			rb(data);
			pushed++;
		}
		else if (data->stack_a->index <= pushed + chunk)
		{
			pb(data);
			pushed++;
		}
		else
			ra(data);
	}
}

void	medium_sort(t_data *data)
{
	int	chunk;
	int	max_index;
	int	max_pos;

	if (data->size_a <= 5)
	{
		simple_sort(data);
		return ;
	}
	chunk = get_chunk_size(data->size_a);
	push_chunks_to_b(data, chunk);
	while (data->size_b > 0)
	{
		max_pos = find_max_pos(data->stack_b, &max_index);
		max_to_top_b(data, max_pos);
		pa(data);
	}
}
