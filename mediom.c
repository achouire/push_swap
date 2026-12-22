/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mediom.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 22:23:45 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/20 03:03:23 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int ft_sqrt(int n)
{
    int i;

    i = 0;
    while ((i + 1) * (i + 1) <= n)
        i++;
    
    return (i);
}

void    get_pos(t_stack **stack_a, size_t *max_pos, size_t n)
{
    t_stack *tmp;

    tmp = *stack_a;
    *max_pos = 0;
    while (tmp)
    {
        if (tmp->index == (int)n - 1)
            return ;
        (*max_pos)++;
        tmp = tmp->next;
    }
}

void    push_shunks(t_stack **stack_a, t_stack **stack_b, int chunks_size)
{
    int i;

    i = 0;
    get_index(stack_a);
    while (*stack_a)
    {
        if (chunks_size + i > (*stack_a)->index)
        {
            pb(stack_a, stack_b);
            if (chunks_size > (*stack_b)->index)
                rb(stack_b);
            i++;
        }
        else
            ra(stack_a);
    }
}
void    pull_back(t_stack **stack_a, t_stack **stack_b, size_t n)
{
    size_t max_pos;

    while (*stack_b)
    {
        get_pos(stack_b, &max_pos, n);
        if (n - max_pos < max_pos)
            call_rra(stack_b, n - max_pos);
        else
            call_ra(stack_b, max_pos);
        pa(stack_a, stack_b);
        n--;
    }
}

void    medium(t_stack **stack_a, t_stack **stack_b)
{
    int n;
    int chunks_size;

    n = ft_lstsize(*stack_a);
    chunks_size = ft_sqrt(n);
    push_shunks(stack_a, stack_b, chunks_size);
    pull_back(stack_a, stack_b, n);
}
