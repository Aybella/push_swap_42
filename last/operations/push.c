/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-26 12:01:18 by aybella           #+#    #+#             */
/*   Updated: 2026-12-26 12:01:18 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_node	**src, t_node **dst)
{
	t_node	*node;

	if (!src || !*src)
		return ;
	node = *src;
	(*src) = (*src)->next;
	node->next = *dst;
	*dst = node;
}

void	pa(t_data *data)
{
	if (!data->stack_b)
		return ;
	push(&data->stack_b, &data->stack_a);
	if (data->count != COUNT)
		ft_putstr_fd("pa\n", 1);
	data->stats.pa++;
	data->stats.total++;
	data->size_a++;
	data->size_b--;
}

void	pb(t_data *data)
{
	if (!data->stack_a)
		return ;
	push(&data->stack_a, &data->stack_b);
	if (data->count != COUNT)
		ft_putstr_fd("pb\n", 1);
	data->stats.pb++;
	data->stats.total++;
	data->size_a--;
	data->size_b++;
}
