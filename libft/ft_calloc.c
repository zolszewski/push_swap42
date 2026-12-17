/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zoolszew <zoolszew@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/24 11:24:41 by zoolszew          #+#    #+#             */
/*   Updated: 2024/06/27 07:44:16 by zoolszew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	total;
	void	*malmem;

	total = (nmemb * size);
	if (nmemb != 0 && ((total / nmemb) != size))
		return (NULL);
	malmem = malloc(total);
	if (malmem != NULL)
		ft_memset(malmem, 0, total);
	return (malmem);
}
/*

#include <stdlib.h>
#include <unistd.h>

int		main(int argc, const char *argv[])
{
	char	*str;

	if (argc == 1)
		return (0);
	else if (atoi(argv[1]) == 1)
	
		str = (char *)ft_calloc(30, 1);
		if (!str)
			write(1, "NULL", 4);
		else
			write(1, str, 30);
	}
	return (0);
}*/
