/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 09:52:36 by irebah            #+#    #+#             */
/*   Updated: 2026/12/03 16:17:42 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef OPER_SWAP_H
# define OPER_SWAP_H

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

void	sa(t_stack *stack_a);
void	sb(t_stack *stack_b);
void	ss(t_stack *stack_a, t_stack *stack_b);

void	pa(t_stack **stack_a, t_stack **stack_b);
void	pb(t_stack **stack_a, t_stack **stack_b);

void	ra(t_stack **stack_a);
void	rb(t_stack **stack_b);
void	rr(t_stack **stack_a, t_stack **stack_b);

void	rra(t_stack **stack_a);
void	rrb(t_stack **stack_b);
void	rrr(t_stack **stack_a, t_stack **stack_b);
#endif