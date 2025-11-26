/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramiloud <ramiloud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 16:36:14 by ramiloud          #+#    #+#             */
/*   Updated: 2025/11/19 17:56:15 by ramiloud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t		i;
	const char	*last;

	i = 0;
	last = NULL;
	while (s[i])
	{
		if ((unsigned char)s[i] == (unsigned char)c)
			last = s + i;
		i++;
	}
	if ((unsigned char)c == '\0')
		return ((char *)(s + i));
	return ((char *)last);
}
