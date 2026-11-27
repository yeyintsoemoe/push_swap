/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 23:36:51 by ymoe              #+#    #+#             */
/*   Updated: 2026/09/24 02:06:49 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_len(long i)
{
	size_t	count;

	count = 0;
	while (i >= 10)
	{
		count++;
		i /= 10;
	}
	if (i >= 0 && i < 10)
		count++;
	return (count);
}

static char	convert(long i)
{
	char	c;
	size_t	digit;

	digit = i % 10;
	c = digit + '0';
	return (c);
}

static char	*output(char *string, size_t count, int n, long num)
{
	string[count] = '\0';
	while (count > 0)
	{
		if (num >= 10)
		{
			string[count - 1] = convert(num);
			num /= 10;
		}
		else
		{
			string[count - 1] = convert(num);
		}
		count--;
	}
	if (n < 0)
		string[0] = '-';
	return (string);
}

char	*ft_itoa(int n)
{
	char	*string;
	long	num;
	size_t	count;

	num = n;
	if (n < 0)
	{
		num = -num;
		count = 1 + count_len(num);
	}
	else
	{
		num = n;
		count = count_len(num);
	}
	string = malloc((count + 1) * sizeof(char));
	if (!string)
		return (NULL);
	return (output(string, count, n, num));
}
