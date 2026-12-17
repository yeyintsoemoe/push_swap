/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnay-min <tnay-min@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 23:51:17 by ymoe              #+#    #+#             */
/*   Updated: 2026/12/17 20:53:42 by tnay-min         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

void	put_top(t_list **stack, char id, int index, t_stats *st)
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

int	simple_sort(t_list **a, t_list **b, t_stats *st)
{
	if (!a || !b)
		return (1);
	while (*a)
	{
		put_top(a, 'a', lowest_index(*a), st);
		push(a, b, 'b', st);
	}
	while (*b)
		push(a, b, 'a', st);
	return (0);
}
