/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 22:42:09 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/22 10:36:46 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void rotate(t_stack **stack)
{
    t_stack *head;
    t_stack *head1;

    if (!(*stack)->next)
        return ;
    head = (*stack)->next;
    
    head1 = *stack;
    head1->next = NULL;
    *stack = head;
    *stack = ft_lstadd_back(stack, head1);
}

void ra(t_stack **stack)
{
    rotate(stack);
    write(1, "ra\n", 3);
}

void rb(t_stack **stack)
{
    rotate(stack);
    write(1, "rb\n", 3);
}
