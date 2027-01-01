/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exec_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-30 17:47:48 by aybella           #+#    #+#             */
/*   Updated: 2026-12-30 17:47:48 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	exec_instruction(t_data *data, char *line)
{
	if (ft_strncmp(line, "sa\n", 4) == 0)
		return (sa(data), 1);
	if (ft_strncmp(line, "sb\n", 4) == 0)
		return (sb(data), 1);
	if (ft_strncmp(line, "ss\n", 4) == 0)
		return (ss(data), 1);
	if (ft_strncmp(line, "pa\n", 4) == 0)
		return (pa(data), 1);
	if (ft_strncmp(line, "pb\n", 4) == 0)
		return (pb(data), 1);
	if (ft_strncmp(line, "ra\n", 4) == 0)
		return (ra(data), 1);
	if (ft_strncmp(line, "rb\n", 4) == 0)
		return (rb(data), 1);
	if (ft_strncmp(line, "rr\n", 4) == 0)
		return (rr(data), 1);
	if (ft_strncmp(line, "rra\n", 5) == 0)
		return (rra(data), 1);
	if (ft_strncmp(line, "rrb\n", 5) == 0)
		return (rrb(data), 1);
	if (ft_strncmp(line, "rrr\n", 5) == 0)
		return (rrr(data), 1);
	return (0);
}
