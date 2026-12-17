/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnay-min <tnay-min@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 15:57:11 by tnay-min          #+#    #+#             */
/*   Updated: 2026/12/17 23:43:23 by tnay-min         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "pushswap.h"

static char	*label_of(t_strat strat)
{
	if (strat == MEDIUM)
		return ("Medium / O(n sqrt(n))");
	if (strat == COMPLEX)
		return ("Complex / O(n log(n))");
	return ("Simple / O(n^2)");
}

static char	*dispatch(t_conf *cfg, t_list **a, t_stats *st)
{
	t_list	*b;

	b = NULL;
	if (is_sorted(*a))
		return (label_of(cfg->strat));
	if (cfg->strat == COMPLEX)
	{
		if (complex_sort(a, &b, st))
			return (NULL);
	}
	if (cfg->strat == MEDIUM)
	{
		if (medium_sort(a, &b, st))
			return (NULL);
	}
	if (cfg-> strat == SIMPLE)
	{
		if (simple_sort(a, &b, st))
			return (NULL);
	}
	return (label_of(cfg->strat));
}

static void	decide_strat(t_conf *cfg, double disorder, int size)
{
	if (cfg->strat != ADAPTIVE)
		return ;
	if (size <= 6 || disorder < 0.2)
		cfg->strat = SIMPLE;
	else if (disorder < 0.5)
		cfg->strat = MEDIUM;
	else
		cfg->strat = COMPLEX;
}

static int	run(int argc, char **argv)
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
	decide_strat(&cfg, disorder, ft_lstsize(a));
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
