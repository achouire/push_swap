/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:23:16 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/20 01:32:11 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

typedef enum s_strategy
{
    SIMPLE,
    MEDIOM,
    COMPLEX,
    ADAPTIVE
} t_strategy;

typedef struct s_options
{
    int bench;
    t_strategy strategy;
} t_options;

typedef struct s_stack
{
    int index;
    int value;
    struct s_stack *next;
}   t_stack;
/*--------------pars_utils-------------*/

char **ft_split(char *str, char c);
int *ft_atoi(char *str, int **element);
int cheks_duplicat(t_stack *stack);

/*--------------pars_fonction-------------*/

int parsing_number(int argc, char **argv, t_stack **stack_a, int start);
int parsing_options(int argc, char **argv, t_options *options);
int ft_strcmp(char *s1, char *s2);

/*--------------stack_utils-------------*/

t_stack *ft_lstnew(int *value);
void ft_lstclear(t_stack **stack);
t_stack *ft_lstadd_back(t_stack **stack, t_stack *new);
void    ft_lstadd_front(t_stack **stack, t_stack *new);
int ft_lstsize(t_stack *stack);

void    get_algo(t_stack **stack_a, t_stack **stack_b, t_options *options);
/*--------------operation----------------*/

void    pb(t_stack **stack_a, t_stack **stack_b);
void    pa(t_stack **stack_a, t_stack **stack_b);
void    ra(t_stack **stack);
void    rb(t_stack **stack);
void    rra(t_stack **stack);
void    rrb(t_stack **stack);


/*--------------sort_algo----------------*/
void simple(t_stack **stack_a, t_stack **stack_b);
void radix_sort(t_stack **stack_a, t_stack **stack_b);

void    get_position(t_stack **stack_a, size_t *pos, size_t *min_pos);
void    call_ra(t_stack **stack_a, size_t size);
void  call_rra(t_stack **stack_a, size_t size);
void    get_index(t_stack **stack_a);
void    medium(t_stack **stack_a, t_stack **stack_b);

float   calcul_disorder(t_stack *stack_a);
char **free_split(char **str);
void print_stack(t_stack *stack);

#endif