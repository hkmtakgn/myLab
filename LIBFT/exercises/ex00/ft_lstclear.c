/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakgun <hakgun@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:17:41 by hakgun            #+#    #+#             */
/*   Updated: 2026/12/14 14:17:44 by hakgun           ###   ########.fr       */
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
