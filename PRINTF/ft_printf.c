/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ha <ha@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 22:59:08 by ha                #+#    #+#             */
/*   Updated: 2026/12/21 03:33:22 by ha               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int ft_isalpha(char c)
{
	if ((c >= 'a' && c <= 'z') || c >= 'A' && c <= 'Z')
		return (1);
	return (0);
}

char ft_itoa(int n)
{
	char sign;
	size_t i;
	char *newstr;

	sign = NULL;
	i = 0;
	if (n < 0)
	{
		sign = '-';
		n *= (-1);
		newstr[i] = sign;
		i++;
	}
	if (n == 0)
		i++;
	if (n < 9)
	{
		n %= 10;
		newstr[i] = n;
		i++;
	}
	while (n > 9)
	{
		n /= 10;
		i++;
	}
}

void	ft_printf()
{
	char *input_type;
	char *input_value;

	input_type = "%s";
	input_value = "Hikmet";

}
