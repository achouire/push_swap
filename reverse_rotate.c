/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:19:07 by irebah            #+#    #+#             */
/*   Updated: 2026/12/22 12:32:38 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_down(t_stack **stack)
{
	t_stack	*befor_last;
	t_stack	*last;
	t_stack	*tmp;

	tmp = *stack;
	while (tmp->next->next)
		tmp = tmp->next;
	befor_last = tmp;
	last = tmp->next;
	ft_lstadd_front(stack, last);
	befor_last->next = NULL;
}

void	rra(t_stack **a, t_sum_op *sum_op)
{
	sum_op->sum_rra++;
	rotate_down(a);
	write(1, "rra\n", 4);
}

void	rrb(t_stack **b, t_sum_op *sum_op)
{
	sum_op->sum_rrb++;
	rotate_down(b);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b, t_sum_op *sum_op)
{
	sum_op->sum_rrr++;
	rotate_down(a);
	rotate_down(b);
	write(1, "rrr\n", 4);
}
