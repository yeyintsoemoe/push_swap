/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushswap.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:07:12 by tnay-min          #+#    #+#             */
/*   Updated: 2026/12/04 19:14:32 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSHSWAP_H
# define PUSHSWAP_H

# include "libft.h"

void	rotate(t_list **stack, char id);
void	rrotate(t_list **stack, char id);
void	push(t_list **a, t_list **b, char to);
void	swap(t_list **stack);
t_list	*parse_inputs(int argc, char **argv);

typedef enum e_op
{
	SA, SB, SS, PA, PB, RA, RB, RR, RRA, RRB, RRR
}	t_op;

typedef struct s_stats
{
	int	count[11];
}	t_stats;

#endif
