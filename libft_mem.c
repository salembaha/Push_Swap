/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_mem.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahass <sabahass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 20:35:09 by sabahass          #+#    #+#             */
/*   Updated: 2026/04/06 20:47:44 by sabahass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dest && !src)
		return (NULL);
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	while (n--)
		*(d++) = *(s++);
	return (dest);
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*out;
	size_t			bytes;
	size_t			i;

	if (nmemb != 0 && size > SIZE_MAX / nmemb)
		return (NULL);
	bytes = nmemb * size;
	out = malloc(bytes);
	if (!out)
		return (NULL);
	i = 0;
	while (i < bytes)
	{
		out[i] = 0;
		i++;
	}
	return (out);
}
