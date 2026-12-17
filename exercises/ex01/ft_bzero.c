/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakgun <hakgun@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:16:30 by hakgun            #+#    #+#             */
/*   Updated: 2026/12/14 14:16:33 by hakgun           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*cnvrt;
	size_t			i;

	cnvrt = s;
	i = 0;
	while (i < n)
	{
		cnvrt[i] = '\0';
		i++;
	}
}
