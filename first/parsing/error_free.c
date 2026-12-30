/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_free.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-26 18:18:25 by aybella           #+#    #+#             */
/*   Updated: 2026-12-26 18:18:25 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

void	free_stack(t_node **stack)
{
	t_node	*tmp;

	while (stack && *stack)
	{
		tmp = (*stack)->next;
		free(*stack);
		*stack = tmp;
	}
	if (stack)
		*stack = NULL;
}

void	exit_error(t_data *data, char **split)
{
	if (split)
		free_split(split);
	if (data)
	{
		free_stack(&data->stack_a);
		free_stack(&data->stack_b);
	}
	ft_putstr_fd("Error\n", 2);
	exit(1);
}
