/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ha <ha@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:55:34 by ha                #+#    #+#             */
/*   Updated: 2026/12/06 17:57:06 by ha               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	cc;
	char	*fndc;

	fndc = NULL;
	cc = c;
	while (*s != '\0')
	{
		if (*s == cc)
		{
			fndc = (char *)s;
		}
		s++;
	}
	if (cc == '\0')
		return ((char *)s);
	return (fndc);
}
