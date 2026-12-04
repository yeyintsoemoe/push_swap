/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 18:45:59 by ymoe              #+#    #+#             */
/*   Updated: 2026/12/04 19:26:19 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

double	compute_disorder(t_list *a)
{
	t_list	*i;
	t_list	*j;
	long	mismatches;
	long	pairs;

	mismatches = 0;
	pairs = 0;
	i = a;
	while (i)
	{
		j = i->next;
		while (j)
		{
			pairs++;
			if (*(int *)i->content > *(int *)j->content)
				mismatches++;
			j = j->next;
		}
		i = i->next;
	}
	if (pairs == 0)
		return (0);
	return ((double)mismatches / pairs);
}


void	record(t_stats *st, t_op op, char *name)
{
	st->count[op]++;
	ft_putstr_fd(name, 1);
	ft_putchar_fd('\n', 1);
}
