/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ablaila <ablaila@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 22:37:14 by ablaila           #+#    #+#             */
/*   Updated: 2026/11/05 18:20:26 by ablaila          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count(long n)
{
	int	count;

	count = 1;
	while (n > 9)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

static char	*ft_imp(char *str, int count, int sign, long n)
{
	str[count--] = '\0';
	while (count > 0)
	{
		str[count--] = (n % 10) + '0';
		n /= 10;
	}
	if (sign == 1)
		str[0] = '-';
	else
		str[0] = (n % 10) + '0';
	return (str);
}

char	*ft_itoa(int n)
{
	char	*str;
	int		var[2];
	long	nb;

	nb = n;
	var[1] = 0;
	if (n < 0)
	{
		var[1] = 1;
		nb = -nb;
	}
	var[0] = ft_count(nb) + var[1];
	str = malloc((var[0] * sizeof(char) + 1));
	if (!str)
		return (NULL);
	return (ft_imp(str, var[0], var[1], nb));
}
