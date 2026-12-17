/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zoolszew <zoolszew@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/24 14:51:45 by zoolszew          #+#    #+#             */
/*   Updated: 2024/06/17 01:50:22 by zoolszew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int	check_char(char const *str, char const c)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == c)
			return (1);
		i++;
	}
	return (0);
}

static char	*str_all(size_t n)
{
	char	*str;

	str = (char *)malloc(sizeof(char) * (n + 1));
	if (!str)
		return (0);
	return (str);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char		*trimmed;
	size_t		start;
	size_t		end;
	size_t		i;

	if (!s1)
		return (NULL);
	if (ft_strlen(set) == 0)
		return (ft_strdup(s1));
	start = 0;
	while (s1[start] && check_char(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && check_char(set, s1[end - 1]))
		end--;
	trimmed = str_all(end - start);
	i = -1;
	if (!trimmed)
		return (NULL);
	while (++i + start < end)
		trimmed[i] = s1[start + i];
	trimmed[i] = '\0';
	return (trimmed);
}
