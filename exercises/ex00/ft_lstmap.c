/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ha <ha@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 21:20:48 by ha                #+#    #+#             */
/*   Updated: 2026/12/13 22:16:29 by ha               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*node;
	void	*nodeptr;
	t_list	*newnode;
	t_list	*new_list;

	if (!lst || !f || !del)
		return (NULL);
	node = lst;
	new_list = NULL;
	while (node != NULL)
	{
		nodeptr = f(node->content);
		newnode = ft_lstnew(nodeptr);
		if (!newnode)
		{
			del(nodeptr);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, newnode);
		node = node->next;
	}
	return (new_list);
}
