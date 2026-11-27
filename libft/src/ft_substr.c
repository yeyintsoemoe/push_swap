/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/20 17:38:35 by ymoe              #+#    #+#             */
/*   Updated: 2026/10/21 19:00:35 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	verify(char const *s, unsigned int start, size_t len)
{
	size_t	count;

	count = 0;
	if (start >= ft_strlen(s))
		return (count);
	count = ft_strlen(s) - start;
	if (len < count)
		count = len;
	return (count);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	count;
	char	*ptr;

	if (!s)
		return (NULL);
	count = verify(s, start, len);
	ptr = malloc(count + 1);
	if (!ptr)
		return (NULL);
	i = 0;
	while (i < count && (s[start + i] != '\0'))
	{
		ptr[i] = s[start + i];
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}
