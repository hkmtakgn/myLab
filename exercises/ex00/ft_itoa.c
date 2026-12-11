/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ha <ha@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 05:12:48 by ha                #+#    #+#             */
/*   Updated: 2026/12/11 04:08:20 by ha               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_len(long n)
{
	size_t	count;

	count = 0;
	if (n == 0)
	{
		return (1);
	}
	if (n < 0)
		count++;
	while (n != 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

static void	write_str(char *str, char sign, long nn, long index)
{
	while (index >= 0)
	{
		if (nn < 0)
			nn *= (-1);
		str[index] = nn % 10 + '0';
		nn = nn / 10;
		if (index == 0 && sign == '-')
			str[index] = sign;
		index--;
	}
}

char	*ft_itoa(int n)
{
	size_t	len;
	char	*str;
	char	sign;
	long	index;
	long	nn;

	nn = n;
	len = count_len(nn);
	index = len - 1;
	str = ft_calloc(len + 1, sizeof(char));
	if (!str)
		return (NULL);
	if (nn < 0)
		sign = '-';
	else
		sign = '\0';
	write_str(str, sign, nn, index);
	return (str);
}
