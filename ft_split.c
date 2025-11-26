/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramiloud <ramiloud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 16:34:03 by ramiloud          #+#    #+#             */
/*   Updated: 2025/11/25 10:50:12 by ramiloud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>

static void	*ft_free(char **tab)
{
	size_t	i;

	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
	return (NULL);
}

static size_t	countwords(char const *s, char c)
{
	size_t	count;
	size_t	sep;
	size_t	i;

	i = 0;
	sep = 0;
	count = 0;
	while (s[i])
	{
		if (!sep && s[i] != c)
		{
			count++;
			sep = 1;
		}
		else if (s[i] == c)
			sep = 0;
		i++;
	}
	return (count);
}

char	**ft_split(char const *s, char c)
{
	char		**tab;
	const char	*start;
	size_t		i;

	tab = malloc(sizeof(char *) * (countwords(s, c) + 1));
	if (!tab)
		return (NULL);
	i = 0;
	while (*s)
	{
		if (*s != c)
		{
			start = s;
			while (*s && *s != c)
				s++;
			tab[i] = ft_substr(start, 0, s - start);
			if (!tab[i])
				return (ft_free(tab));
			i++;
		}
		else
			s++;
	}
	tab[i] = NULL;
	return (tab);
}
// int main(void)
// {
// 	char **tab = ft_split("bla,bla,bla", ',');

// 	if (!tab)
// 		return (1);
// 	int i = 0;
// 	while (tab[i])
// 	{
// 		printf("%s\n", tab[i]);
// 		i++;
// 	}
// 	i = 0;
// 	while (tab[i])
// 	{
// 		free(tab[i]);
// 		i++;
// 	}
// 	free(tab);
// 	return (0);
// }//