/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-26 18:28:58 by aybella           #+#    #+#             */
/*   Updated: 2026-12-26 18:28:58 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool	is_sorted(t_node *stack)
{
	while (stack && stack->next)
	{
		if (stack->index > stack->next->index)
			return (false);
		stack = stack->next;
	}
	return (true);
}

void	sort_three(t_data *data)
{
	int	a;
	int	b;
	int	c;

	a = data->stack_a->index;
	b = data->stack_a->next->index;
	c = data->stack_a->next->next->index;
	if (a > b && a > c)
		ra(data);
	else if (b > a && b > c)
		rra(data);
	if (data->stack_a->index > data->stack_a->next->index)
		sa(data);
}

double	calc_disorder(t_node *stack)
{
	t_node	*runner;
	int		total_compare;
	int		mistakes;

	mistakes = 0;
	total_compare = 0;
	while (stack)
	{
		runner = stack->next;
		while (runner)
		{
			total_compare++;
			if (stack->value > runner->value)
				mistakes++;
			runner = runner->next;
		}
		stack = stack->next;
	}
	if (total_compare == 0)
		return (0.0);
	return (((double)mistakes / (double)total_compare) * 100.0);
}
