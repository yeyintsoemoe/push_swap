/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_int.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:57:20 by ymoe              #+#    #+#             */
/*   Updated: 2026/12/07 22:15:14 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

static int	is_num(char *s)
{
	if (*s == '-' || *s == '+')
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
	int		sign;

	sign = 1;
	if (*s == '-' || *s == '+')
	{
		if (*s == '-')
			sign = -1;
		s++;
	}
	value = 0;
	while (*s)
	{
		value = value * 10 + (*s - '0');
		if (value > 2147483648)
			return (0);
		s++;
	}
	value = value * sign;
	if (value < INT_MIN || value > INT_MAX)
		return (0);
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
