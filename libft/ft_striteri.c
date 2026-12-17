/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zoolszew <zoolszew@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/27 14:52:03 by zoolszew          #+#    #+#             */
/*   Updated: 2024/06/16 23:38:44 by zoolszew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*funct_ref)(unsigned int, char*))
{
	size_t	i;

	if (s && funct_ref)
	{
		i = 0;
		while (s[i])
		{
			funct_ref(i, &s[i]);
			i++;
		}
	}
}
/*
#include <stdio.h>

void callback(unsigned int i, char * str) {
	printf("%d\t%c\n", i, *str);
}

int main(void) {
	ft_striteri("Hello Pulga", &callback);
	return 0;
}*/
