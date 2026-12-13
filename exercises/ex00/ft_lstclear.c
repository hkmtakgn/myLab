/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ha <ha@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 18:28:22 by ha                #+#    #+#             */
/*   Updated: 2026/12/13 19:01:27 by ha               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*new_node;
	t_list	*temp;

	if (!lst || !del)
		return ;
	new_node = *lst;
	while (new_node != NULL)
	{
		temp = new_node->next;
		ft_lstdelone(new_node, del);
		new_node = temp;
	}
	*lst = NULL;
}
