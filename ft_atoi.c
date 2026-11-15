/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ablaila <ablaila@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 14:14:54 by ablaila           #+#    #+#             */
/*   Updated: 2026/11/05 18:20:57 by ablaila          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_iswhite(char c)
{
	if ((c >= 9 && c <= 13) || c == ' ')
		return (1);
	return (0);
}

static void	ft_skp(const char **nptr, int *s)
{
	while (ft_iswhite(**nptr))
		(*nptr)++;
	if (**nptr == '+' || **nptr == '-')
	{
		if (**nptr == '-')
			*s = -1;
		(*nptr)++;
	}
}

int	ft_atoi(const char *nptr)
{
	int		s;
	long	res;
	long	lon[2];

	lon[0] = 9223372036854775807;
	lon[1] = -9223372036854775807 - 1;
	s = 1;
	res = 0;
	ft_skp(&nptr, &s);
	while (ft_isdigit(*nptr))
	{
		if (res > (lon[0] - (*nptr - '0')) / 10)
		{
			if (s == 1)
				return ((int)lon[0]);
			return ((int)lon[1]);
		}
		res = res * 10 + (*nptr - '0');
		nptr++;
	}
	res = s * res;
	return (res);
}
