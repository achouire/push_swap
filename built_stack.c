/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   built_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 08:23:11 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/05 17:05:34 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

t_stack	*ft_lstnew(int value)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->value = value;
	new->next = NULL;
	return (new);
}

void	ft_lstadd_back(t_stack **lst, t_stack *new)
{
	t_stack	*tmp;

	if (!*lst)
	{
		*lst = new;
		return ;
	}
	tmp = *lst;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = new;
}

void	ft_lstclear(t_stack **lst)
{
	t_stack	*tmp;

	while (*lst)
	{
		tmp = (*lst)->next;
		free(*lst);
		*lst = tmp;
	}
}

t_stack	*linked_list(int *arr, size_t size)
{
	t_stack	*lst;
	t_stack	*head;
	t_stack	*new;
	size_t	i;

	if (!arr || size == 0)
		return (NULL);
	lst = ft_lstnew(arr[0]);
	if (!lst)
		return (NULL);
	head = lst;
	i = 1;
	while (i < size)
	{
		new = ft_lstnew(arr[i]);
		if (!new)
		{
			ft_lstclear(&head);
			return (NULL);
		}
		ft_lstadd_back(&lst, new);
		i++;
	}
	return (head);
}
