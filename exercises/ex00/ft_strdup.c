/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ha <ha@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 06:19:23 by ha                #+#    #+#             */
/*   Updated: 2026/12/08 06:28:08 by ha               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t size;
	char *news;

	size = ft_strlen(s);
	news = ft_calloc();
	ft_memcpy(news,s,size+1);
	return (news);
}
