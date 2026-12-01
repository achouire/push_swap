#include "push_swap.h"

t_a *oper_pa(t_a *stack_a, t_a *stack_b)
{
    t_a *head;
    t_a *tmp;

    head = ft_lstnew(stack_b->content);
    if (!head)
        return (NULL);
    head->next = stack_a;
    tmp = stack_b->next;
    stack_b = tmp;
    return (head);
}