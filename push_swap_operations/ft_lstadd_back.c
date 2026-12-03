#include "push_swap.h"

void ft_add_back(t_stack **lst, t_stack *new)
{
	t_stack *tmp;

	if (!lst || !new)
		return ;
	tmp = *lst;
	while (tmp->next != NULL)
		tmp = tmp->next;
	tmp->next = new;
	new->next = NULL;
}