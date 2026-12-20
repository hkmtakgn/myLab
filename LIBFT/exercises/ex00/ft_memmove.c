/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakgun <hakgun@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:18:44 by hakgun            #+#    #+#             */
/*   Updated: 2026/12/14 14:28:55 by hakgun           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*dst;
	const unsigned char	*s;

	dst = dest;
	s = src;
	if (!dest && !src)
		return (dest);
	if (s > dst)
		return (ft_memcpy(dest, src, n));
	while (n > 0)
	{
		dst[n - 1] = s[n - 1];
		n--;
	}
	return (dest);
}
