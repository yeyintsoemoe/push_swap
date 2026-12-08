/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   commands_both.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:06:51 by ymoe              #+#    #+#             */
/*   Updated: 2026/12/08 19:05:43 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

static int	both_movable(t_list **a, t_list **b)
{
	return ((*a && (*a)->next) && (*b && (*b)->next));
}

void	swap_both(t_list **a, t_list **b, t_stats *st)
{
	if (!both_movable(a, b))
	{
		swap(a, 'a', st);
		swap(b, 'b', st);
		return ;
	}
	swap(a, ' ', st);
	swap(b, ' ', st);
	record(st, SS, "ss");
}

void	rotate_both(t_list **a, t_list **b, t_stats *st)
{
	if (!both_movable(a, b))
	{
		rotate(a, 'a', st);
		rotate(b, 'b', st);
		return ;
	}
	rotate(a, ' ', st);
	rotate(b, ' ', st);
	record(st, RR, "rr");
}

void	rrotate_both(t_list **a, t_list **b, t_stats *st)
{
	if (!both_movable(a, b))
	{
		rrotate(a, 'a', st);
		rrotate(b, 'b', st);
		return ;
	}
	rrotate(a, ' ', st);
	rrotate(b, ' ', st);
	record(st, RRR, "rrr");
}
