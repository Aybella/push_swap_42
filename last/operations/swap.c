/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-26 11:43:43 by aybella           #+#    #+#             */
/*   Updated: 2026-12-26 11:43:43 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_node **stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void	sa(t_data *data)
{
	swap(&data->stack_a);
	if (data->count != COUNT)
		ft_putstr_fd("sa\n", 1);
	data->stats.sa++;
	data->stats.total++;
}

void	sb(t_data *data)
{
	swap(&data->stack_b);
	if (data->count != COUNT)
		ft_putstr_fd("sb\n", 1);
	data->stats.sb++;
	data->stats.total++;
}

void	ss(t_data *data)
{
	swap(&data->stack_a);
	swap(&data->stack_b);
	if (data->count != COUNT)
		ft_putstr_fd("ss\n", 1);
	data->stats.ss++;
	data->stats.total++;
}
