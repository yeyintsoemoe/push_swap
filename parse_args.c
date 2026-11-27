/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:55:40 by ymoe              #+#    #+#             */
/*   Updated: 2026/11/27 17:38:08 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	set_strat(t_conf *cfg, char *arg)
{
	if (ft_strcmp(arg, "--simple") == 0)
		cfg->strat = SIMPLE;
	else if (ft_strcmp(arg, "--medium") == 0)
		cfg->strat = MEDIUM;
	else if (ft_strcmp(arg, "--complex") == 0)
		cfg->strat = COMPLEX;
	else if (ft_strcmp(arg, "--adaptive") == 0)
		cfg->strat = ADAPTIVE;
	else
		return (0);
	return (1);
}


static int	handle_flag(t_conf *cfg, char *arg)
{
	if (ft_strcmp(arg, "--bench") == 0)
	{
		cfg->bench = 1;
		return (1);
	}
	return (set_strat(cfg, arg));
}


char	**parse_args(int argc, char *argv[], t_conf *cfg)
{
	char	**tokens;
	int		i;
	int		n;

	tokens = malloc(argc * sizeof(char *));
	if (!tokens)
		return (NULL);
	cfg->strat = ADAPTIVE;
	cfg->bench = 0;
	i = 0;
	n = 0;
	while (++i < argc)
	{
		if (ft_strncmp(argv[i], "--", 2) != 0)
			tokens[n++] = argv[i];
		else if (!handle_flag(cfg, argv[i]))
		{
			free(tokens);
			return (NULL);
		}
	}
	tokens[n] = NULL;
	return (tokens);
}
