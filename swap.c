#include "operations.h"

void	swap(t_stack *stack_ab)
{
    int tmp;
    if (!stack_ab)
        return ;
    if ((stack_ab->next == NULL) || (stack_ab->next->next == NULL))
        return ;
    tmp = stack_ab->content;
    stack_ab->content= stack_ab->next->content;
    stack_ab->next->content = tmp;
}
void	sa(t_stack *stack_a)
{
	swap(stack_a);
	write(1, "sa\n", 3);
}
void	sb(t_stack *stack_b)
{
	swap(stack_b);
	write(1, "sb\n", 3);
}
void    ss(t_stack *stack_a, t_stack *stack_b)
{
    swap(stack_a);
    swap(stack_b);
	write(1, "ss\n", 3);
}