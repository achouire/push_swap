/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:45:34 by irebah            #+#    #+#             */
/*   Updated: 2026/12/22 12:35:51 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_top(t_stack **dest, t_stack **src)
{
	t_stack	*head;

	if (!*src)
		return ;
	head = (*src)->next;
	(*src)->next = NULL;
	ft_lstadd_front(dest, *src);
	*src = head;
}

void	pa(t_stack **a, t_stack **b, t_sum_op *sum_op)
{
	sum_op->sum_pa++;
	push_top(a, b);
	write(1, "pa\n", 3);
}

void	pb(t_stack **a, t_stack **b, t_sum_op *sum_op)
{
	sum_op->sum_pb++;
	push_top(b, a);
	write(1, "pb\n", 3);
}
