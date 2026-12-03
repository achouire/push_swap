#include "push_swap.h"

t_stack *oper_sa(t_stack *stack_a)
{
    int tmp;
    if (!stack_a)
        return (NULL);
    if ((stack_a->next == NULL) || (stack_a->next->next == NULL))
        return (stack_a);
    tmp = stack_a->content;
    stack_a->content= stack_a->next->content;
    stack_a->next->content = tmp;
    return (stack_a);
}

t_stack *oper_sb(t_stack *stack_b)
{
    int tmp;
    if (!stack_b)
        return (NULL);
    if ((stack_b->next == NULL) || (stack_b->next->next == NULL))
        return (stack_b);
    tmp = stack_b->content;
    stack_b->content= stack_b->next->content;
    stack_b->next->content = tmp;
    return (stack_b);
}

void    oper_ss(t_stack *stack_a, t_stack *stack_b)
{
    stack_a = oper_sa(stack_a);
    stack_b = oper_sb(stack_b);
}