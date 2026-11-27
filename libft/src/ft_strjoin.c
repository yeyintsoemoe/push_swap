/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/20 22:31:44 by ymoe              #+#    #+#             */
/*   Updated: 2026/10/21 18:42:52 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*join(char const *s1, char const *s2, char *joined)
{
	char const	*str1;
	char const	*str2;
	int			i;

	str1 = s1;
	str2 = s2;
	i = 0;
	while (*str1 != '\0')
	{
		joined[i] = *str1;
		i++;
		str1++;
	}
	while (*str2 != '\0')
	{
		joined[i] = *str2;
		i++;
		str2++;
	}
	joined[i] = '\0';
	return (joined);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*joined;
	size_t	len1;
	size_t	len2;
	size_t	total;

	if (!s1 || !s2)
		return (NULL);
	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	total = len1 + len2;
	joined = malloc((total * sizeof(char)) + 1);
	if (joined == NULL)
		return (NULL);
	joined = join(s1, s2, joined);
	return (joined);
}
