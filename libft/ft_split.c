/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zoolszew <zoolszew@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/24 14:29:06 by zoolszew          #+#    #+#             */
/*   Updated: 2025/01/16 11:16:42 by zoolszew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *s, char c)
{
	int	i;
	int	w_count;

	i = 0;
	w_count = 0;
	if (!s)
		return (0);
	while (s[i] != '\0')
	{
		if (s[i] != c)
		{
			w_count++;
			while (s[i] != c && s[i] != '\0')
				i++;
		}
		else if (s[i] == c)
			i++;
	}
	return (w_count);
}

static size_t	len_word(const char *s, char c)
{
	size_t	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static void	free_array(size_t i, char **array)
{
	while (i--)
		free(array[i]);
	free(array);
}

static char	**split(const char *s, char c, char **tab, size_t w_count)
{
	size_t	j;
	size_t	i;

	i = 0;
	j = 0;
	while (i < w_count)
	{
		while (*(s + j) && *(s + j) == c)
			j++;
		*(tab + i) = ft_substr(s, j, len_word(&*(s + j), c));
		if (!*(tab + i))
		{
			free_array(i, tab);
			return (0);
		}
		while (*(s + j) && *(s + j) != c)
			j++;
		i++;
	}
	*(tab + i) = (NULL);
	return (tab);
}

char	**ft_split(const char *s, char c)
{
	char		**array;
	size_t		words;

	if (!s)
		return (0);
	words = count_words(s, c);
	array = (char **)malloc(sizeof(char *) * (words + 1));
	if (!array)
		return (0);
	array = split(s, c, array, words);
	return (array);
}
