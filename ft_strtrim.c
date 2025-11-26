/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramiloud <ramiloud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 12:12:53 by ramiloud          #+#    #+#             */
/*   Updated: 2025/11/25 11:12:18 by ramiloud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>

static int	ft_sexx(char c, const char *set_char)
{
	while (*set_char)
	{
		if (*set_char == c)
		{
			return (1);
		}
		set_char++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	char	*res;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && ft_sexx(s1[start], set))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_sexx(s1[end - 1], set))
		end--;
	res = malloc(sizeof(char) * (end - start + 1));
	if (!res)
		return (NULL);
	ft_memcpy(res, s1 + start, end - start);
	res[end - start] = '\0';
	return (res);
}
// int	main(void)
// {
// 	char	*res;

// 	res = ft_strtrim("ABABABABAhelloABABABABA", "AB");
// 	printf("%s\n", res);
// 	return (0);
// }
