/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnay-min <tnay-min@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 19:03:00 by tnay-min          #+#    #+#             */
/*   Updated: 2026/12/17 20:38:54 by tnay-min         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/src/libft.h"
#include "pushswap.h"

static void	filter(t_list **a, t_list **b, int bit_index, t_stats *st)
{
	int	stack_size;
	int	bit;
	int	i;

	stack_size = ft_lstsize(*a);
	bit = 1 << bit_index;
	i = 0;
	while (i < stack_size)
	{
		if ((*(int *)(*a)->content & bit) == 0)
			push(a, b, 'b', st);
		else
			rotate(a, 'a', st);
		i++;
	}
}

static void	empty_b(t_list **a, t_list **b, t_stats *st)
{
	while (*b)
		push(a, b, 'a', st);
}

int	complex_sort(t_list **a, t_list **b, t_stats *st)
{
	int	max_rank;
	int	max_bit;
	int	i;

	if (!a || !b || normalize(*a))
		return (1);
	max_rank = ft_lstsize(*a) - 1;
	max_bit = sizeof(int) * 8;
	while (!(max_rank >> (max_bit - 1) & 1))
		max_bit--;
	i = 0;
	while (i < max_bit)
	{
		filter(a, b, i, st);
		empty_b(a, b, st);
		i++;
	}
	return (0);
}
