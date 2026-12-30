/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-26 17:24:27 by aybella           #+#    #+#             */
/*   Updated: 2026-12-26 17:24:27 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_valide_syntax(char *token)
{
	int	i;

	i = 0;
	if (token[i] == '-' || token[i] == '+')
		i++;
	if (!token[i])
		return (0);
	while (token[i])
	{
		if (ft_isdigit(token[i]) == 0)
			return (0);
		i++;
	}
	return (1);
}

long	ft_atol(char *token)
{
	int		i;
	int		sign;
	long	res;

	i = 0;
	sign = 1;
	res = 0;
	if (token[i] == '-' || token[i] == '+')
	{
		if (token[i] == '-')
			sign = sign * -1;
		i++;
	}
	while (token[i])
	{
		res = res * 10 + token[i] - '0';
		if (res > (long)INT_MAX + 1)
			break ;
		i++;
	}
	return (res * sign);
}

bool	has_duplicate(t_node *stack_a, int num)
{
	while (stack_a)
	{
		if (stack_a->value == num)
			return (true);
		stack_a = stack_a->next;
	}
	return (false);
}
