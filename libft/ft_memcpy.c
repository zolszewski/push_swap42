/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zoolszew <zoolszew@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/21 18:20:10 by zoolszew          #+#    #+#             */
/*   Updated: 2024/06/17 01:52:29 by zoolszew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	void	*final_dest;

	final_dest = dest;
	if (!dest && !src)
		return (0);
	while (n > 0)
	{
		*(char *)dest++ = *(char *)src++;
		n--;
	}
	return (final_dest);
}
