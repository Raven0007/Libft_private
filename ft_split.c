/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ablaila <ablaila@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 12:15:54 by ablaila           #+#    #+#             */
/*   Updated: 2026/11/02 16:49:36 by ablaila          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_words(char const *s, char c)
{
	int	count;

	count = 0;
	while (*s)
	{
		if (*s != c)
		{
			count++;
			while (*s != c && *s)
				s++;
		}
		while (*s && *s == c)
			s++;
	}
	return (count);
}

static char	**ft_destroy(char **sp, int j)
{
	while (j >= 0)
	{
		free(sp[j]);
		j--;
	}
	return (NULL);
}

static char	**ft_alocate(char const *s, char c, char **sp, size_t *j)
{
	size_t	i;
	size_t	strt;
	size_t	end;

	i = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i] && s[i] != c)
		{
			strt = i;
			while (s[i] && s[i] != c)
				i++;
			end = i;
			sp[*j] = ft_substr(s, strt, end - strt);
			if (!sp)
				return (ft_destroy(sp, *j));
			*j += 1;
		}
	}
	sp[*j] = NULL;
	return (sp);
}

char	**ft_split(char const *s, char c)
{
	char	**splt;
	size_t	j;

	if (!s)
		return (NULL);
	splt = malloc((sizeof(char *) * (ft_words(s, c) + 1)));
	if (!splt)
		return (NULL);
	j = 0;
	return (ft_alocate(s, c, splt, &j));
}
