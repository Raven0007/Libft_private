/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ablaila <ablaila@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 20:54:26 by ablaila           #+#    #+#             */
/*   Updated: 2026/11/02 16:49:36 by ablaila          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_setzero(char *s, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		*(s + i) = '\0';
		i++;
	}
	return (s);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*join;
	size_t	size;

	if (!s1 || !s2)
		return (NULL);
	size = ft_strlen(s1) + ft_strlen(s2) + 1;
	join = malloc(size * sizeof(char));
	if (!join)
		return (NULL);
	join = ft_setzero(join, size);
	ft_strlcat(join, s1, size);
	ft_strlcat(join, s2, size);
	return (join);
}
