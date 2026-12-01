
#include "push_swap.h"
#include <stdio.h>

int main()
{
    t_a *A;
    t_a *B;
    t_a *C;
    t_a *D;

    int a = 1;
    int b = 2;
    int c = 3;
    int d = 4;
    
    A = ft_lstnew(a);
    B = ft_lstnew(b);
    C = ft_lstnew(c);
    D = ft_lstnew(d);

    A->next = B;
    B->next = C;
    C->next = D;

    t_a *A1;
    t_a *B1;
    t_a *C1;
    t_a *D1;
    
    A1 = ft_lstnew(a);
    B1 = ft_lstnew(b);
    C1 = ft_lstnew(c);
    D1 = ft_lstnew(d);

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
    printf("after ss stacks becoume:\n");
    oper_ss(A,A1);

    stack_a = A;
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