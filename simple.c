/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 09:49:57 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/18 23:30:39 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    get_position(t_stack **stack_a, size_t *pos, size_t *min_pos)
{
    t_stack *min;
    t_stack *tmp;

    min = *stack_a;
    tmp = *stack_a;
    *min_pos = 0;
    *pos = 0;
    while (tmp)
    {
        if ((tmp->value < min->value))
        {
            min = tmp;
            *min_pos = *pos;
        }
        (*pos)++;
        tmp = tmp->next;
    }
}
void    call_ra(t_stack **stack_a, size_t size)
{
    while (size)
    {
        ra(stack_a);
        size--;
    }   
}
void  call_rra(t_stack **stack_a, size_t size)
{
    while(size)
    {
        rra(stack_a);
        size--;
    } 
}
void    simple(t_stack **stack_a, t_stack **stack_b)
{
    size_t pos;
    size_t min_pos;

    while (1)
    {
        get_position(stack_a, &pos, &min_pos);
        pos -= min_pos;
        if (min_pos < pos)
            call_ra(stack_a, min_pos);
        else
            call_rra(stack_a, pos);
        if ((*stack_a)->next == NULL)
            break;
        pb(stack_a, stack_b);
    }
    while (*stack_b)
        pa(stack_a, stack_b);
}