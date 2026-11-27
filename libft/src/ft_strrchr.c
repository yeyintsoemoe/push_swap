/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/19 11:48:03 by ymoe              #+#    #+#             */
/*   Updated: 2026/10/21 18:55:18 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	const char		*str;
	unsigned char	a;
	char			*last;

	if (!s)
		return (NULL);
	str = s;
	a = c;
	last = NULL;
	while (*str != '\0')
	{
		if (*str == a)
			last = (char *)str;
		str++;
	}
	if (a == '\0')
		last = (char *)str;
	return (last);
}
