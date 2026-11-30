/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   commands.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnay-min <tnay-min@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 04:06:20 by tnay-min          #+#    #+#             */
/*   Updated: 2026/11/30 15:35:07 by tnay-min         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

/*
	null pointer check
	skip if there's only 0 or 1 element
	skips b
	b joins as head
	set head pointer
*/
void	swap(t_list **stack)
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
}

void	rotate(t_list **stack, char id)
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
	printf("r%c\n", id);
}

void	rrotate(t_list **stack, char id)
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
	printf("rr%c\n", id);
}

// Push from a to b
void	push(t_list **a, t_list **b, char to)
{
	t_list	*top;

	if (!a)
		return ;
	top = *a;
	*a = top->next;
	top->next = *b;
	*b = top;
	printf("p%c\n", to);
}
