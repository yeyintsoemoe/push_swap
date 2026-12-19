/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushswap.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnay-min <tnay-min@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:07:12 by tnay-min          #+#    #+#             */
/*   Updated: 2026/12/19 12:31:29 by tnay-min         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSHSWAP_H
# define PUSHSWAP_H

# include "libft.h"
# include "libft/ft_printf/ft_printf.h"
# include "libft/get_next_line/get_next_line.h"

# include <stdlib.h>
# include <limits.h>
# include <unistd.h>
# include <stdio.h>

typedef enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
}	t_op;

typedef struct s_stats
{
	int	count[11];
}	t_stats;

typedef enum e_strat
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strat;

typedef struct s_conf
{
	t_strat	strat;
	int		bench;
}	t_conf;

typedef struct s_chunk
{
	int	*sorted;
	int	n;
	int	size;
	int	pushed;
}	t_chunk;

void	rotate(t_list **stack, char id, t_stats *st);
void	rrotate(t_list **stack, char id, t_stats *st);
void	push(t_list **a, t_list **b, char to, t_stats *st);
void	swap(t_list **stack, char id, t_stats *st);
void	swap_both(t_list **a, t_list **b, t_stats *st);
void	rotate_both(t_list **a, t_list **b, t_stats *st);
void	rrotate_both(t_list **a, t_list **b, t_stats *st);
int		parse_inputs(int argc, char **argv, t_conf *cfg, t_list **stack);
int		*parse_int(char	*str);
double	compute_disorder(t_list *a);
void	record(t_stats *st, t_op op, char *name);
void	print_bench(double disorder, char *strat, t_stats *st);
int		lowest_index(t_list *stack);
int		is_sorted(t_list *stack);
int		simple_sort(t_list **a, t_list **b, t_stats *st);
int		handle_flag(t_conf *cfg, char *arg);
int		normalize(t_list *a);
int		medium_sort(t_list **a, t_list **b, t_stats *st);
void	put_top(t_list **stack, char id, int index, t_stats *st);
int		complex_sort(t_list **a, t_list **b, t_stats *st);

#endif
