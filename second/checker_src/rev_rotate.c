/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-26 16:20:23 by aybella           #+#    #+#             */
/*   Updated: 2026-12-26 16:20:23 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rev(t_node **stack)
{
	t_node	*first;
	t_node	*last;
	t_node	*b_last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	last = *stack;
	b_last = NULL;
	while (last->next)
	{
		b_last = last;
		last = last->next;
	}
	b_last->next = NULL;
	last->next = first;
	*stack = last;
}

void	rra(t_data *data)
{
	rev(&data->stack_a);
	data->stats.rra++;
	data->stats.total++;
}

void	rrb(t_data *data)
{
	rev(&data->stack_b);
	data->stats.rrb++;
	data->stats.total++;
}

void	rrr(t_data *data)
{
	rev(&data->stack_a);
	rev(&data->stack_b);
	data->stats.rrr++;
	data->stats.total++;
}
