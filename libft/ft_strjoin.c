/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zoolszew <zoolszew@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/24 14:43:41 by zoolszew          #+#    #+#             */
/*   Updated: 2024/06/21 16:30:12 by zoolszew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
#include <stddef.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*joined;
	int		i;

	if (!s1 || !s2)
		return (0);
	joined = malloc((ft_strlen(s1) + ft_strlen(s2)) + 1);
	if (!joined)
		return (0);
	i = 0;
	while (*s1)
		joined[i++] = *s1++;
	while (*s2)
		joined[i++] = *s2++;
	joined[i] = '\0';
	return (joined);
}
/*
#include <stdio.h>

int	main(int argc, char **argv)
{
	char	*j;

	if (argc != 3)
		return (0);
	j = ft_strjoin(argv[1], argv[2]);
	printf("%s", j);
}*/	
