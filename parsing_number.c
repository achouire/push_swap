/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_number.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:05:10 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/16 17:20:15 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int fill_stack(char *arg, t_stack **stack_a)
{
    int *element;
    t_stack *new;

    element = ft_atoi(arg, &element);
    if (!element)
        return (0);
    new = ft_lstnew(element);
    free(element);
    if(!new)
        return (0);
    if(!*stack_a)
        *stack_a = new;
    else
        *stack_a = ft_lstadd_back(stack_a, new);
    if (!cheks_duplicat(*stack_a))
        return(0);
    return (1);
}

int get_arg(char *str, t_stack **stack_a)
{
    char   **arg;
    int i;

    i = 0;
    arg = ft_split(str, ' ');
    if (!arg)
        return (0);
    while (arg[i] != NULL)
    {
        if (!fill_stack(arg[i], stack_a))
        {
            ft_lstclear(stack_a);
            return (0);
        }
        i++;
    }
    free_split(arg);
    return (1);
}

int parsing_number(int argc, char **argv, t_stack **stack_a, int start)
{
    while (start < argc)
    {
        if (!get_arg(argv[start], stack_a))
            return (0);
        start++;
    }
    return (1);
}