/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-26 18:08:28 by aybella           #+#    #+#             */
/*   Updated: 2026-12-26 18:08:28 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	append_node(t_data *data, int value, char **split)
{
	t_node	*new_node;
	t_node	*last;

	new_node = malloc(sizeof(t_node));
	if (!new_node)
		exit_error(data, split);
	new_node->value = value;
	new_node->index = -1;
	new_node->next = NULL;
	if (data->stack_a == NULL)
		data->stack_a = new_node;
	else
	{
		last = data->stack_a;
		while (last->next)
			last = last->next;
		last->next = new_node;
	}
	data->size_a++;
}

void	indexing_stack(t_data *data)
{
	t_node	*current;
	t_node	*compare;

	current = data->stack_a;
	while (current)
	{
		current->index = 0;
		compare = data->stack_a;
		while (compare)
		{
			if (compare->value < current->value)
				current->index++;
			compare = compare->next;
		}
		current = current->next;
	}
}
