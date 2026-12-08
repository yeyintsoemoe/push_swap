/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:02:28 by ymoe              #+#    #+#             */
/*   Updated: 2026/12/07 18:33:25 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	const char	*str1;
	const char	*str2;

	if (!s1 || !s2)
		return (0);
	str1 = s1;
	str2 = s2;
	while (*str1 != '\0' && *str2 != '\0')
	{
		if (*str1 != *str2)
			return ((unsigned char)*str1 - (unsigned char)*str2);
		str1++;
		str2++;
	}
	return ((unsigned char)*str1 - (unsigned char)*str2);
}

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

int	handle_flag(t_conf *cfg, char *arg)
{
	if (ft_strcmp(arg, "--bench") == 0)
	{
		cfg->bench = 1;
		return (1);
	}
	return (set_strat(cfg, arg));
}
