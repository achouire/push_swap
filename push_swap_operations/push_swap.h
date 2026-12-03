/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irebah <irebah@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:40:28 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/02 15:56:24 by irebah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>
#include <unistd.h>

typedef struct s_a
{
	int		content;
	struct s_a		*next;
} t_stack;

t_stack *ft_lstnew(int content);
t_stack *ft_lstlast(t_stack *list);
void ft_lstadd_front(t_stack **lst, t_stack *new);
void ft_add_back(t_stack **lst, t_stack *new);

///operation dial swap
t_stack *oper_sa(t_stack *stack_a);
t_stack	*oper_sb(t_stack *stack_b);
t_stack oper_ss(t_stack *stack_a, t_stack *stack_b);

//operation dial push
void pa(t_stack **stack_a, t_stack **stack_b);
void pb(t_stack **stack_a, t_stack **stack_b);

void ra(t_stack **stack_a);
void rb(t_stack **stack_b);
void rr(t_stack **stack_a, t_stack **stack_b);

void rra(t_stack **stack_a);
#endif