/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramiloud <ramiloud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 17:23:06 by ramiloud          #+#    #+#             */
/*   Updated: 2025/11/19 17:39:55 by ramiloud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

//#include <stdio.h>
//#include <stdlib.h>//

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*dst;
	const unsigned char	*sc;

	if (dest == src)
		return (dest);
	dst = (unsigned char *)dest;
	sc = (const unsigned char *)src;
	i = 0;
	while (i < n)
	{
		dst[i] = sc[i];
		i++;
	}
	return (dest);
}
/*int	main(void)
{
	char src[10] = "help";
	char dest[20];
	printf("%s\n", (char * )ft_memcpy(dest, src, 4));
	return (0);
}*/