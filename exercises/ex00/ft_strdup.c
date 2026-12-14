/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakgun <hakgun@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:19:32 by hakgun            #+#    #+#             */
/*   Updated: 2026/12/14 14:19:33 by hakgun           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	size;
	char	*news;

	size = ft_strlen(s);
	news = ft_calloc(size + 1, sizeof(char));
	if (!news)
	{
		return (NULL);
	}
	ft_memcpy(news, s, size + 1);
	return (news);
}
