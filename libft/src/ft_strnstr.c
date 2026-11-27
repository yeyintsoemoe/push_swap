/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/20 13:21:27 by ymoe              #+#    #+#             */
/*   Updated: 2026/10/21 18:55:00 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t		i;
	size_t		j;
	const char	*hay;
	const char	*pin;

	if (!haystack || !needle)
		return (NULL);
	i = 0;
	hay = haystack;
	pin = needle;
	if (ft_strlen(needle) == 0)
		return ((char *)haystack);
	while (i < len && hay[i] != '\0')
	{
		j = 0;
		while ((i + j < len) && (pin[j] == hay[i + j]))
		{
			j++;
			if (pin[j] == '\0')
				return ((char *)hay + i);
		}
		i++;
	}
	return (NULL);
}
