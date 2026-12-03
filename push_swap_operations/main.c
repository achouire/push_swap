
#include "push_swap.h"
#include <stdio.h>

int main()
{
    t_stack *stack_a;
    t_stack *B;
    t_stack *C;
    t_stack *D;

    stack_a = ft_lstnew(4);
    B = ft_lstnew(1);
    C = ft_lstnew(2);
    D = ft_lstnew(3);

    stack_a->next = B;
    B->next = C;
    C->next = D;

    //t_stack *stack_b = NULL;
    //t_stack *B1;
    //t_stack *C1;
    //t_stack *D1;
    
    //stack_b = ft_lstnew(8);
    //B1 = ft_lstnew(5);
    //C1 = ft_lstnew(6);
    //D1 = ft_lstnew(7);

    //stack_b->next = B1;
    //B1->next = C1;
    //C1->next = D1;

    t_stack *tmp_A = stack_a;
    //t_stack *tmp_B = stack_b;

    printf("stack a:\n");
    while (tmp_A != NULL)
    {
        printf("%i\n", tmp_A->content);
        tmp_A = tmp_A->next;
    }
    //printf("stack b:\n");
    //while (tmp_B != NULL)
    //{
    //    printf("%i\n", tmp_B->content);
    //    tmp_B = tmp_B->next;
    //}
    printf("after rra stacks becoume:\n");
    rra(&stack_a);
	tmp_A = stack_a;
   // tmp_B = stack_b;
    printf("stack a:\n");
    while (tmp_A != NULL)
    {
        printf("%i\n", tmp_A->content);
      	tmp_A = tmp_A->next;
    }
    //printf("stack b:\n");
    //while (tmp_B != NULL)
    //{
    //    printf("%i\n", tmp_B->content);
    //    tmp_B = tmp_B->next;
    //}
}
















