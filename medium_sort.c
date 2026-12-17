/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnay-min <tnay-min@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 23:27:42 by tnay-min          #+#    #+#             */
/*   Updated: 2026/12/17 23:27:42 by tnay-min         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

static int	index_of(t_list *stack, int rank)
{
	int	i;

	i = 0;
	while (stack && *(int *)stack->content != rank)
	{
		stack = stack->next;
		i++;
	}
	return (i);
}

static void	pull_back(t_list **a, t_list **b, t_stats *st)
{
	while (*b)
	{
		put_top(b, 'b', index_of(*b, ft_lstsize(*b) - 1), st);
		push(a, b, 'a', st);
	}
}

static int	chunk_size(int n)
{
	int	root;

	root = 1;
	while ((root + 1) * (root + 1) <= n)
		root++;
	return (root * 3 / 2);
}

static void	push_chunks(t_list **a, t_list **b, t_stats *st, int size)
{
	int	pushed;
	int	rank;

	pushed = 0;
	while (*a)
	{
		rank = *(int *)(*a)->content;
		if (rank < pushed + size)
		{
			push(a, b, 'b', st);
			if (rank < pushed)
				rotate(b, 'b', st);
			pushed++;
		}
		else
			rotate(a, 'a', st);
	}
}

int	medium_sort(t_list **a, t_list **b, t_stats *st)
{
	if (!a || !b || normalize(*a))
		return (1);
	push_chunks(a, b, st, chunk_size(ft_lstsize(*a)));
	pull_back(a, b, st);
	return (0);
}
