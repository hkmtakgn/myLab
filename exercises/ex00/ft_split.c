/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ha <ha@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 03:27:28 by ha                #+#    #+#             */
/*   Updated: 2026/12/10 03:58:15 by ha               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

static char	**free_all(char **ss, size_t j)
{
	size_t	k;

	k = 0;
	while (k < j)
	{
		free(ss[k]);
		k++;
	}
	free(ss);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**ss;
	size_t	i;
	size_t	j;
	size_t	len;

	ss = ft_calloc(count_words(s, c) + 1, sizeof(char *));
	if (!ss)
		return (NULL);
	i = 0;
	j = 0;
	while (j < count_words(s, c))
	{
		len = 0;
		while (s[i] != '\0' && s[i] == c)
			i++;
		while (s[i + len] != '\0' && s[i + len] != c)
			len++;
		ss[j] = ft_substr(s, i, len);
		if (!ss[j])
			return (free_all(ss, j));
		i += len;
		j++;
	}
	return (ss);
}
