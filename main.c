/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 15:57:11 by tnay-min          #+#    #+#             */
/*   Updated: 2026/12/11 20:30:54 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

static char	*label_of(t_strat strat)
{
	if (strat == MEDIUM)
		return ("Medium / O(n sqrt(n))");
	return ("Simple / O(n^2)");
}

static char	*dispatch(t_conf *cfg, t_list **a, t_stats *st)
{
	t_list	*b;

	b = NULL;
	if (is_sorted(*a))
		return (label_of(cfg->strat));
	if (cfg->strat == MEDIUM)
	{
		if (!medium_sort(a, &b, st))
			return (NULL);
	}
	else if (cfg-> strat == SIMPLE)
		insertion_sort(a, &b, st);
	return (label_of(cfg->strat));
}

int	run(int argc, char **argv)
{
	t_list	*a;
	t_stats	st;
	t_conf	cfg;
	double	disorder;
	char	*label;

	ft_bzero(&st, sizeof(st));
	if (parse_inputs(argc, argv, &cfg, &a))
		return (1);
	if (!a)
		return (0);
	disorder = compute_disorder(a);
	label = dispatch(&cfg, &a, &st);
	if (label && cfg.bench)
		print_bench(disorder, label, &st);
	ft_lstclear(&a, free);
	return (!label);
}

int	main(int argc, char **argv)
{
	if (argc == 1)
		return (0);
	if (run(argc, argv))
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	return (0);
}
