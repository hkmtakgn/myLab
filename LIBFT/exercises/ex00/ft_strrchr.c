/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakgun <hakgun@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:20:38 by hakgun            #+#    #+#             */
/*   Updated: 2026/12/14 14:20:39 by hakgun           ###   ########.fr       */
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
