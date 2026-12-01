/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:40:28 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/01 12:05:10 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>

typedef struct s_a
{
	int		content;
	struct s_a		*next;
} t_a;

t_a *ft_lstnew(int content);
t_a *ft_lstlast(t_a *list);

///operation dial swap
t_a *oper_sa(t_a *stack_a);
t_a	*oper_sb(t_a *stack_b);
void oper_ss(t_a *stack_a, t_a *stack_b);

//operation dial push
t_a *oper_pa(t_a *stack_a, t_a *stack_b);
#endif