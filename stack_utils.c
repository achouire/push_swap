/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 14:25:55 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/19 00:02:08 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack *ft_lstnew(int *value)
{
    t_stack *new;

    new = malloc(sizeof(t_stack));
    new->value = *value;
    new->next = NULL;
    return (new);
}

t_stack *ft_lstadd_back(t_stack **stack, t_stack *new)
{
    t_stack *head;

    head = *stack;
    while ((*stack)->next)
        *stack = (*stack)->next;
    (*stack)->next = new;
    return (head);
}

void    ft_lstadd_front(t_stack **stack, t_stack *new)
{
    if (!*stack)
    {
        *stack = new;
        return ;
    }
    new->next = *stack;
    *stack = new;
}

void ft_lstclear(t_stack **stack)
{
    t_stack *tmp;
    
    while (*stack)
    {
        tmp = (*stack)->next;
        free(*stack);
        *stack = tmp;
    }
}

int ft_lstsize(t_stack *stack)
{
    int count;

    count = 0;
    while (stack)
    {
       count++;
       stack = stack->next; 
    }
    return (count);
}


