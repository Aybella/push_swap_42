/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybella <aybella@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-26 11:39:41 by aybella           #+#    #+#             */
/*   Updated: 2026-12-26 11:39:41 by aybella          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <stddef.h>
# include <unistd.h>
# include "libft.h"
# include <stdbool.h>
# include <limits.h>

# define NONE 0
# define ADAPTIVE 1
# define SIMPLE 2
# define MEDIUM 3
# define COMPLEX 4

typedef struct s_node
{
	int				index;
	int				value;
	struct s_node	*next;
}	t_node;

typedef struct s_stats
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	total;
}	t_stats;

typedef struct s_data
{
	double		disorder;
	int			strategy;
	bool		bench;
	int			size_a;
	int			size_b;
	t_node		*stack_a;
	t_node		*stack_b;
	t_stats		stats;
}	t_data;

void	sa(t_data *data);
void	sb(t_data *data);
void	ss(t_data *data);
void	pa(t_data *data);
void	pb(t_data *data);
void	ra(t_data *data);
void	rb(t_data *data);
void	rr(t_data *data);
void	rra(t_data *data);
void	rrb(t_data *data);
void	rrr(t_data *data);

void	free_split(char **split);
void	free_stack(t_node **stack);
void	exit_error(t_data *data, char **split);
void	append_node(t_data *data, int value, char **split);
void	indexing_stack(t_data *data);
void	parse_numbers(int argc, char **argv, int start_index, t_data *data);
int		parsing_flags(t_data *data, int argc, char **argv);
int		is_valide_syntax(char *token);
long	ft_atol(char *token);
bool	has_duplicate(t_node *stack_a, int num);
void	adaptive_sort(t_data *data);
void	print_bench(t_data *data);
bool	is_sorted(t_node *stack);
void	sort_three(t_data *data);
double	calc_disorder(t_node *stack);

void	simple_sort(t_data *data);
void	complex_sort(t_data *data);
void	medium_sort(t_data *data);
void	adaptive_sort(t_data *data);
int		exec_instruction(t_data *data, char *line);

#endif
