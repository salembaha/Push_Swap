/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_split.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahass <sabahass@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 20:35:19 by sabahass          #+#    #+#             */
/*   Updated: 2026/04/06 20:47:52 by sabahass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	how_many_strings(const char *str, char c)
{
	int	count;
	int	in_word;
	int	i;

	count = 0;
	in_word = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] != c && !in_word)
		{
			count++;
			in_word = 1;
		}
		else if (str[i] == c)
			in_word = 0;
		i++;
	}
	return (count);
}

static char	*next_word(const char *str, char c, int *idx)
{
	char	*word;
	int		start;
	int		len;

	while (str[*idx] != '\0' && str[*idx] == c)
		(*idx)++;
	start = *idx;
	while (str[*idx] != c && str[*idx] != '\0')
		(*idx)++;
	len = *idx - start;
	word = malloc((size_t)len + 1);
	if (!word)
		return (NULL);
	ft_memcpy(word, str + start, (size_t)len);
	word[len] = '\0';
	return (word);
}

static void	free_result(char **result, int count)
{
	while (count > 0)
		free(result[--count]);
	free(result);
}

static int	fill_result(char **res, char const *s, char c, int count)
{
	int	idx;
	int	i;

	idx = 0;
	i = 0;
	while (i < count)
	{
		res[i] = next_word(s, c, &idx);
		if (!res[i])
		{
			free_result(res, i);
			return (0);
		}
		i++;
	}
	res[i] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**res;
	int		count;

	if (!s)
		return (NULL);
	count = how_many_strings(s, c);
	res = malloc((size_t)(count + 1) * sizeof(char *));
	if (!res)
		return (NULL);
	if (!fill_result(res, s, c, count))
		return (NULL);
	return (res);
}
