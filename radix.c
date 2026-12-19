/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 23:40:27 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/19 02:12:12 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    get_index(t_stack **stack_a)
{
    t_stack *tmp;
    t_stack *loop;
    size_t  count;

    tmp = *stack_a;
    while (tmp)
    {
        count = 0;
        loop = *stack_a;
        while (loop)
        {
            if (tmp->value > loop->value)
                count++;
            loop = loop->next;
        }
        tmp->index = count;
        tmp = tmp->next;
    }
}

int get_bits(t_stack **stack_a)
{
    int count;
    int max_index;
    int bits;

    bits = 0;
    count = ft_lstsize(*stack_a);
    max_index = count - 1;
    while (max_index >> bits != 0)
        bits++;
    return (bits);
}

void fonc(t_stack **stack_a, t_stack **stack_b, int i)
{
    int count;

    count = ft_lstsize(*stack_a);
    while (count)
    {
        if ((((*stack_a)->index >> i) & 1) == 0)
            pb(stack_a, stack_b);
        else
            ra(stack_a);
        count--;
    }
}
void radix_sort(t_stack **stack_a, t_stack **stack_b)
{
    int bits;
    int i;

    i = 0;
    get_index(stack_a);
    bits = get_bits(stack_a);
    while (i < bits)
    {
        fonc(stack_a, stack_b, i);
        while (*stack_b)
            pa(stack_a, stack_b);
        i++;
    }
}