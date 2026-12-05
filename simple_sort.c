/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 23:51:17 by ymoe              #+#    #+#             */
/*   Updated: 2026/12/06 00:14:39 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

static void	put_top(t_list **stack, char id, int index, t_stats *st)
{
	int		count;
	int		len;
	void	(*action)(t_list **, char, t_stats *);

	len = ft_lstsize(*stack);
	if (index * 2 < len)
	{
		count = index;
		action = rotate;
	}
	else
	{
		count = len - index;
		action = rrotate;
	}
	while (count > 0)
	{
		action(stack, id, st);
		count--;
	}
}

void	insertion_sort(t_list **a, t_list **b, t_stats *st)
{
	if (!a || !b)
		return ;
	while (*a)
	{
		put_top(a, 'a', lowest_index(*a), st);
		push(a, b, 'b', st);
	}
	while (*b)
		push(b, a, 'a', st);
}
