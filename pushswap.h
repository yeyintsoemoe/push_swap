/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushswap.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:07:12 by tnay-min          #+#    #+#             */
/*   Updated: 2026/12/06 00:13:32 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSHSWAP_H
# define PUSHSWAP_H

# include "libft.h"
# include "libft/ft_printf/ft_printf.h"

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

void	rotate(t_list **stack, char id, t_stats *st);
void	rrotate(t_list **stack, char id, t_stats *st);
void	push(t_list **a, t_list **b, char to, t_stats *st);
void	swap(t_list **stack, char id, t_stats *st);
t_list	*parse_inputs(int argc, char **argv);
double	compute_disorder(t_list *a);
void	record(t_stats *st, t_op op, char *name);
void	print_bench(double disorder, char *strat, t_stats *st);
int		lowest_index(t_list *stack);
int		is_sorted(t_list *stack);
void	insertion_sort(t_list **a, t_list **b, t_stats *st);

#endif
