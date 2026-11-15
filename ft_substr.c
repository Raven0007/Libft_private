/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ablaila <ablaila@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 12:07:25 by ablaila           #+#    #+#             */
/*   Updated: 2026/11/02 16:49:36 by ablaila          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	stlen;

	if (!s)
		return (0);
	stlen = ft_strlen(s);
	if (start >= stlen)
		len = 0;
	else if (len > stlen - start)
		len = stlen - start;
	sub = malloc(sizeof(char) * (len + 1));
	if (!sub)
		return (NULL);
	if (len == 0)
	{
		sub[len] = 0;
		return (sub);
	}
	ft_strlcpy(sub, s + start, len + 1);
	return (sub);
}
