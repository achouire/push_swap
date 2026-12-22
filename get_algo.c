/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_algo.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 08:47:42 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/19 23:23:55 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float   calcul_disorder(t_stack *stack_a)
{
    size_t mistakes;
    size_t total_pairs;
    t_stack *loop;

    mistakes = 0;
    total_pairs = 0;
    while (stack_a)
    {
        loop = stack_a->next;
        while(loop)
        {
            if (stack_a->value > loop->value)
                mistakes++;
            loop = loop->next;
        }
        total_pairs++;
        stack_a = stack_a->next;
    }
    if (total_pairs == 0)
        return (0);
    return (mistakes/total_pairs);
}
void    put_nbr(int n)
{
    char c;

    if (n > 9)
        put_nbr(n / 10);
    c = (n % 10) + '0';
    write(1, &c, 1);
}
void    print_disorder(float disoder)
{
    int scaled;

    scaled = (int)(disoder * 100 + 0.5f);
    put_nbr(scaled / 100);
    write(1, ".", 1);
    if (scaled % 100 < 10)
        write(1,"0",1);
    put_nbr(scaled % 100);
    write(1,"%\n",2);
}
void    get_algo(t_stack **stack_a, t_stack **stack_b, t_options *options)
{
    float   disorder;
    
    disorder = calcul_disorder(*stack_a);
    // if (disorder == 0)
    // {
    //     return ;
    // }
    if (options->strategy == SIMPLE 
        || (options->strategy == ADAPTIVE && disorder < 0.2))
        simple(stack_a, stack_b);
    else if (options->strategy == MEDIOM
        || (options->strategy == ADAPTIVE && disorder >= 0.2 && disorder < 0.5))
        {
            medium(stack_a, stack_b);
        }
    else 
        radix_sort(stack_a, stack_b);
    if (options->bench)
    {
        write(1,"[bench] disorder: ",18);
        print_disorder(disorder);
        write(1,"[bench] strategy: \n",18);
    }
}