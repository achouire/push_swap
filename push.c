/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:16:36 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/22 11:41:34 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void op_push(t_stack **dest, t_stack **src)
{
    t_stack *head;
    
    if (!*src)
        return ;
    head = (*src)->next;
    (*src)->next = NULL;
    ft_lstadd_front(dest, *src);
    *src = head;
}
void    pb(t_stack **stack_a, t_stack **stack_b)
{
    op_push(stack_b , stack_a);
    write(1,"pb\n",3);
}

void    pa(t_stack **stack_a, t_stack **stack_b)
{
    op_push(stack_a, stack_b);
    write(1,"pa\n",3);
}