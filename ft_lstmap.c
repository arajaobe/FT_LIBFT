/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arajaobe <arajaobe@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 15:46:17 by arajaobe          #+#    #+#             */
/*   Updated: 2026/02/10 13:22:12 by arajaobe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static t_list	*createnode(void *content, void *(*f)(void*),
					void (*del)(void*));

t_list	*ft_lstmap(t_list *lst, void *(*f)(void*), void (*del)(void*))
{
	t_list	*newhead;
	t_list	*currenthead;
	t_list	*newnode;

	if (!lst || !f)
		return (NULL);
	newhead = createnode(lst->content, f, del);
	if (!newhead)
		return (NULL);
	currenthead = newhead;
	lst = lst->next;
	while (lst)
	{
		newnode = createnode(lst->content, f, del);
		if (!newnode)
		{
			ft_lstclear(&newhead, del);
			return (NULL);
		}
		currenthead->next = newnode;
		currenthead = newnode;
		lst = lst->next;
	}
	return (newhead);
}

static t_list	*createnode(void *content, void *(*f)(void*),
							void (*del)(void*))
{
	void	*temp;
	t_list	*newnode;

	temp = f(content);
	newnode = ft_lstnew(temp);
	if (!newnode)
	{
		if (del)
			del(temp);
		return (NULL);
	}
	return (newnode);
}
