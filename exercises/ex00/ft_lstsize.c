/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakgun <hakgun@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:10:31 by hakgun            #+#    #+#             */
/*   Updated: 2026/12/03 11:14:20 by hakgun           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *gezgin)
{
	int count = 0;
	while (gezgin != NULL)
	{
		gezgin = gezgin->next;
		count++;
	}
	return (count);
};
