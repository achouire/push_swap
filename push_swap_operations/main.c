
#include "push_swap.h"
#include "ft_libft/libft.h"

int main()
{
    t_a *A;
    t_a *B;
    t_a *C;
    t_a *D;

    int a = 1;
    int b = 2;
    int c = 3;
    int d = 2;
    
    A = lst_new(&a);
    B = lst_new(&b);
    C = lst_new(&c);
    D = lst_new(&d);

    A->next = B;
    B->next = C;
    C->next = D;

    t_a *last = ft_lstlast(A);
    printf("%s", last->content);

}