/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ablaila <ablaila@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 14:28:20 by ablaila           #+#    #+#             */
/*   Updated: 2026/11/05 18:21:09 by ablaila          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*ptr;
	size_t	sizelen;

	if (nmemb != 0 && size > (size_t)-1 / nmemb)
		return (NULL);
	else
		sizelen = nmemb * size;
	ptr = malloc(sizelen);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, sizelen);
	return (ptr);
}
