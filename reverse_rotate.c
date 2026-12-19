
#include "push_swap.h"

void rev_rotate(t_stack **stack)
{
    t_stack *befor_last;
    t_stack *last;
    t_stack *tmp;

    tmp = *stack;
    while (tmp->next->next)
        tmp = tmp->next;
    befor_last = tmp;
    last = tmp->next;
    ft_lstadd_front(stack, last);
    befor_last->next = NULL;
}
void rra(t_stack **stack)
{
    rev_rotate(stack);
    write(1, "rra\n", 4);
}
void rrb(t_stack **stack)
{
    rev_rotate(stack);
    write(1, "rrb\n", 4);
}
