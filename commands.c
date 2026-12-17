/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   commands.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnay-min <tnay-min@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 04:06:20 by tnay-min          #+#    #+#             */
/*   Updated: 2026/12/17 20:45:00 by tnay-min         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

/*
	null pointer check
	skip if there's only 0 or 1 element
	skips b
	b joins as head
	set head pointer
*/
void	swap(t_list **stack, char id, t_stats *st)
{
	t_list	*a;
	t_list	*b;

	if (!stack)
		return ;
	a = *stack;
	if (!a || !a->next)
		return ;
	b = a->next;
	a->next = b->next;
	b->next = a;
	*stack = b;
	if (id == 'a')
		record(st, SA, "sa");
	if (id == 'b')
		record(st, SB, "sb");
}

void	rotate(t_list **stack, char id, t_stats *st)
{
	t_list	*a;

	if (!stack)
		return ;
	a = *stack;
	if (!a || !a->next)
		return ;
	*stack = a->next;
	a->next = NULL;
	ft_lstadd_back(stack, a);
	if (id == 'a')
		record(st, RA, "ra");
	if (id == 'b')
		record(st, RB, "rb");
}

void	rrotate(t_list **stack, char id, t_stats *st)
{
	t_list	*a;
	t_list	*b;

	if (!stack)
		return ;
	a = *stack;
	if (!a || !a->next)
		return ;
	while (a->next->next)
		a = a->next;
	b = a->next;
	a->next = NULL;
	b->next = *stack;
	*stack = b;
	if (id == 'a')
		record(st, RRA, "rra");
	if (id == 'b')
		record(st, RRB, "rrb");
}

// Push from a to b
void	push(t_list **a, t_list **b, char to, t_stats *st)
{
	t_list	**from;
	t_list	**dst;
	t_list	*top;

	from = a;
	dst = b;
	if (to == 'a')
	{
		from = b;
		dst = a;
	}
	if (!*from)
		return ;
	top = *from;
	*from = top->next;
	top->next = *dst;
	*dst = top;
	if (to == 'a')
		record(st, PA, "pa");
	else
		record(st, PB, "pb");
}
