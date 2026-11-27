/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/22 18:42:34 by ymoe              #+#    #+#             */
/*   Updated: 2026/09/28 17:39:34 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	const char	*ptr;
	size_t		i;
	size_t		j;

	i = 0;
	j = 0;
	ptr = s;
	while (ptr[i] != '\0')
	{
		if (ptr[i] != c && (ptr[i + 1] == c || ptr[i + 1] == '\0'))
			j++;
		i++;
	}
	return (j);
}

static char	*extract_word(const char *s, char c, int *index)
{
	int		start;
	int		len;
	char	*word;

	len = 0;
	while (s[*index] == c)
		(*index)++;
	start = *index;
	while (s[*index] != '\0' && s[*index] != c)
		(*index)++;
	len = *index - start;
	word = malloc((len + 1) * sizeof(char));
	if (!word)
		return (NULL);
	ft_memcpy(word, &s[start], len);
	word[len] = '\0';
	return (word);
}

static char	**fill_array(char **array, const char *s, char c, size_t word_count)
{
	size_t	i;
	int		index;

	i = 0;
	index = 0;
	while (i < word_count)
	{
		array[i] = extract_word(s, c, &index);
		if (!array[i])
		{
			while (i > 0)
			{
				free(array[i - 1]);
				i--;
			}
			free(array);
			return (NULL);
		}
		i++;
	}
	array[i] = NULL;
	return (array);
}

char	**ft_split(char const *s, char c)
{
	size_t	count;
	char	**array;

	if (!s)
		return (NULL);
	count = count_words(s, c);
	array = malloc((count + 1) * sizeof(char *));
	if (!array)
		return (NULL);
	array = fill_array(array, s, c, count);
	return (array);
}
