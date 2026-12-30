/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-26 18:25:27 by aybella           #+#    #+#             */
/*   Updated: 2026-12-26 18:25:27 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_sort(t_data *data)
{
	double	disorder;

	disorder = calc_disorder(data->stack_a);
	if (data->size_a <= 5 || disorder < 20.0)
		simple_sort(data);
	else if (disorder < 50.0)
		medium_sort(data);
	else
		complex_sort(data);
}
