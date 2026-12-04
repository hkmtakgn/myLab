/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ha <ha@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:10:31 by hakgun            #+#    #+#             */
/*   Updated: 2026/12/04 18:15:14 by ha               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *travlr)
{
	int	count;

	count = 0;
	while (travlr != NULL)
	{
		travlr = travlr->next;
		count++;
	}
	return (count);
}
