/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ha <ha@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 05:12:48 by ha                #+#    #+#             */
/*   Updated: 2026/12/10 06:11:00 by ha               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_len(int n)
{
	size_t count;

	count = 0;
	if (n == 0)
	{
		return (1);
	}
	if (n < 0)
		count ++;
	while (n != 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	size_t len;
	char *str;

	len = count_len(n);
	str = ft_calloc(len + 1,sizeof(char));
	if (!str)
		return (NULL);
}
