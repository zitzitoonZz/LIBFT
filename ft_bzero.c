/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramiloud <ramiloud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 16:57:58 by ramiloud          #+#    #+#             */
/*   Updated: 2025/11/25 11:40:05 by ramiloud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// #include <stdio.h>

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = 0;
		i++;
	}
}
// int	main(void)
// {
// 	char ptr[] = "i love you";
// 	ft_bzero(ptr, 4);
// 	int i = 0;
// 	while (i < 11)
// 	{
// 		if (ptr[i] == 0)
// 			printf("\\0");
// 		else
// 			printf("%c", ptr[i]);
// 		i++;
// 	}
// 	return (0);
// }