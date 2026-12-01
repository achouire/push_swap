
#include "push_swap.h"
#include <stdio.h>

int main()
{
    t_a *A;
    t_a *B;
    t_a *C;
    t_a *D;

    A = ft_lstnew(1);
    B = ft_lstnew(2);
    C = ft_lstnew(3);
    D = ft_lstnew(4);

    A->next = B;
    B->next = C;
    C->next = D;

    t_a *A1;
    t_a *B1;
    t_a *C1;
    t_a *D1;
    
    A1 = ft_lstnew(5);
    B1 = ft_lstnew(6);
    C1 = ft_lstnew(7);
    D1 = ft_lstnew(8);

    A1->next = B1;
    B1->next = C1;
    C1->next = D1;

    t_a *stack_a = A;
    t_a *stack_b = A1;

    printf("stack a:\n");
    while (stack_a != NULL)
    {
        printf("%i\n", stack_a->content);
        stack_a = stack_a->next;
    }
    printf("stack b:\n");
    while (stack_b != NULL)
    {
        printf("%i\n", stack_b->content);
        stack_b = stack_b->next;
    }
    printf("after pa stacks becoume:\n");
    stack_a = oper_pa(A,A1);
  

    printf("stack a:\n");
    while (stack_a != NULL)
    {
        printf("%i\n", stack_a->content);
        stack_a = stack_a->next;
    }
    stack_b = A1;
    printf("stack b:\n");
    while (stack_b != NULL)
    {
        printf("%i\n", stack_b->content);
        stack_b = stack_b->next;
    }
}