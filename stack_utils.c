/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 23:48:13 by ymoe              #+#    #+#             */
/*   Updated: 2026/12/05 23:50:48 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

int	lowest_index(t_list *stack)
{
	int	i;
	int	index;
	int	lowest;
	int	content;

	i = 0;
	index = -1;
	if (!stack)
		return (index);
	lowest = *(int *)stack->content;
	while (stack)
	{
		content = *(int *)stack->content;
		if (content < lowest)
		{
			lowest = content;
			index = i;
		}
		stack = stack->next;
		i++;
	}
	return (index);
}

int	is_sorted(t_list *stack)
{
	while (stack && stack->next)
	{
		if (*(int *)stack->content > *(int *)stack->next->content)
			return (0);
		stack = stack->next;
	}
	return (1);
}
