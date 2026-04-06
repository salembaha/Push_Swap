/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_itoa.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahass <sabahass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 20:35:04 by sabahass          #+#    #+#             */
/*   Updated: 2026/04/06 20:47:41 by sabahass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	int_len(long n)
{
	int	len;

	len = 1;
	if (n < 0)
	{
		n = -n;
		len++;
	}
	while (n >= 10)
	{
		n /= 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	long	num;
	int		len;
	char	*out;

	num = n;
	len = int_len(num);
	out = malloc((size_t)len + 1);
	if (!out)
		return (NULL);
	out[len] = '\0';
	if (num < 0)
	{
		out[0] = '-';
		num = -num;
	}
	if (num == 0)
		out[0] = '0';
	while (num > 0)
	{
		out[--len] = (char)('0' + (num % 10));
		num /= 10;
	}
	return (out);
}
