/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakgun <hakgun@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:17:22 by hakgun            #+#    #+#             */
/*   Updated: 2026/12/14 14:17:24 by hakgun           ###   ########.fr       */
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
