/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakgun <hakgun@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 05:12:48 by ha                #+#    #+#             */
/*   Updated: 2026/12/10 16:58:59 by hakgun           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int split_int (int n)
{
	n = n / 10;
	if (n == 0)
		return (1);
	return (n);
}

char *find_type(char *s,int n)
{
	int	i;
	char *sign;

	i = 0;
	if (n < 0)
	{
		sign = '-';
		s[i] = sign;
		i++;
	}
	while (n > 9)
	{
		s[i] = split_int(n);
		i++;
	}
}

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
	find_type(str,n);
}
