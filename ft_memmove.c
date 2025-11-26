/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramiloud <ramiloud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 18:36:52 by ramiloud          #+#    #+#             */
/*   Updated: 2025/11/19 17:45:52 by ramiloud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*dst;
	const unsigned char	*sc;

	if (!dest && !src)
		return (NULL);
	dst = (unsigned char *)dest;
	sc = (const unsigned char *)src;
	if (dst < sc)
	{
		i = 0;
		while (i < n)
		{
			dst[i] = sc[i];
			i++;
		}
	}
	else
	{
		i = n;
		while (i-- > 0)
			dst[i] = sc[i];
	}
	return (dest);
}

// int	main(void)
// {
// 	char src[10] = "mamaO";
// 	char dest[20] = "HAYO";

// 	printf("ft_ %s\n", (char *)ft_memmove(dest, src, 2));
// 	printf("real %s\n", (char *)memmove(dest, src, 2));
// 	return (0);
// }