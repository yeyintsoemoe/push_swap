/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_int.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:57:20 by ymoe              #+#    #+#             */
/*   Updated: 2026/12/08 18:58:40 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

static int	is_num(char *s)
{
	if (*s == '+')
		s++;
	if (!*s)
		return (0);
	while (*s)
	{
		if (!ft_isdigit(*s))
			return (0);
		s++;
	}
	return (1);
}

static int	to_int(char *s, int *out)
{
	long	value;

	if (*s == '+')
		s++;
	value = 0;
	while (*s)
	{
		value = value * 10 + (*s - '0');
		if (value > INT_MAX)
			return (0);
		s++;
	}
	*out = (int)value;
	return (1);
}

int	*parse_int(char *str)
{
	int	*val;

	if (!is_num(str))
		return (NULL);
	val = malloc(sizeof(int));
	if (!val)
		return (NULL);
	if (!to_int(str, val))
	{
		free(val);
		return (NULL);
	}
	return (val);
}
