/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-26 16:04:27 by aybella           #+#    #+#             */
/*   Updated: 2026-12-26 16:04:27 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_node **stack)
{
	t_node	*first;
	t_node	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	*stack = first->next;
	last = *stack;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
}

void	ra(t_data *data)
{
	rotate(&data->stack_a);
	if (data->count != COUNT)
		ft_putstr_fd("ra\n", 1);
	data->stats.ra++;
	data->stats.total++;
}

void	rb(t_data *data)
{
	rotate(&data->stack_b);
	if (data->count != COUNT)
		ft_putstr_fd("rb\n", 1);
	data->stats.rb++;
	data->stats.total++;
}

void	rr(t_data *data)
{
	rotate(&data->stack_a);
	rotate(&data->stack_b);
	if (data->count != COUNT)
		ft_putstr_fd("rr\n", 1);
	data->stats.rr++;
	data->stats.total++;
}
