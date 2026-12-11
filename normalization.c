/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   normalization.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:31:06 by ymoe              #+#    #+#             */
/*   Updated: 2026/12/11 16:37:29 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

static int	rank_of(t_list *a, int value)
{
	int	rank;

	rank = 0;
	while (a)
	{
		if (*(int *)a->content < value)
			rank++;
		a = a->next;
	}
	return (rank);
}

int	normalization(t_list *a)
{
	int		*ranks;
	t_list	*cur;
	int		i;

	ranks = malloc(ft_lstsize(a) * sizeof(t_list));
	if (!ranks)
		return (0);
	i = 0;
	cur = a;
	while (cur)
	{
		ranks[i++] = rank_of(a, *(int *)cur->content);
		cur = cur->next;
	}
	i = 0;
	cur = a;
	while (cur)
	{
		*(int *)cur->content = ranks[i++];
		cur = cur->next;
	}
	free(ranks);
	return (1);
}
