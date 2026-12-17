/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnay-min <tnay-min@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 18:45:59 by ymoe              #+#    #+#             */
/*   Updated: 2026/12/18 00:45:12 by tnay-min         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

static void	print_percent(double data)
{
	long	h;

	h = (long)(data * 10000 + 0.5);
	ft_putnbr_fd(h / 100, 2);
	ft_putchar_fd('.', 2);
	if (h % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(h % 100, 2);
	ft_putchar_fd('%', 2);
}

static void	put_count(char *name, int n)
{
	ft_putstr_fd(name, 2);
	ft_putstr_fd(": ", 2);
	ft_putnbr_fd(n, 2);
	ft_putstr_fd("  ", 2);
}

static void	print_counts(t_stats *st)
{
	ft_putstr_fd("[bench] ", 2);
	put_count("sa", st->count[SA]);
	put_count("sb", st->count[SB]);
	put_count("ss", st->count[SS]);
	put_count("pa", st->count[PA]);
	put_count("pb", st->count[PB]);
	ft_putstr_fd("\n[bench] ", 2);
	put_count("ra", st->count[RA]);
	put_count("rb", st->count[RB]);
	put_count("rr", st->count[RR]);
	put_count("rra", st->count[RRA]);
	put_count("rrb", st->count[RRB]);
	put_count("rrr", st->count[RRR]);
	ft_putchar_fd('\n', 2);
}

void	print_bench(double disorder, char *strat, t_stats *st)
{
	int	i;
	int	total;

	i = 0;
	total = 0;
	while (i < 11)
		total += st->count[i++];
	ft_putstr_fd("[bench] disorder: ", 2);
	print_percent(disorder);
	ft_putstr_fd("\n[bench] strategy: ", 2);
	ft_putstr_fd(strat, 2);
	ft_putstr_fd("\n[bench] total_ops: ", 2);
	ft_putnbr_fd(total, 2);
	ft_putchar_fd('\n', 2);
	print_counts(st);
}

void	record(t_stats *st, t_op op, char *name)
{
	if (!st)
		return ;
	st->count[op]++;
	ft_putstr_fd(name, 1);
	ft_putchar_fd('\n', 1);
}
