/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ablaila <ablaila@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 19:16:59 by ablaila           #+#    #+#             */
/*   Updated: 2026/11/04 12:23:17 by ablaila          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_check(const char *s, char c)
{
	while (*s)
	{
		if (*s == c)
			return (1);
		s++;
	}
	return (0);
}

static const char	*ft_end(const char *str)
{
	while (*str && *(str + 1))
		str++;
	return (str);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	const char	*strt;
	const char	*end;
	size_t		len;

	if (!s1 || !set)
		return (NULL);
	strt = s1;
	end = ft_end(s1);
	while (ft_check(set, *strt))
		strt++;
	while (ft_check(set, *end))
	{
		if (strt == end)
			return (ft_strdup(""));
		end--;
	}
	len = end - strt + 1;
	return (ft_substr(s1, strt - s1, len));
}
