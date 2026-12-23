/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:37:17 by irebah            #+#    #+#             */
/*   Updated: 2026/12/22 12:30:58 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_up(t_stack **stack)
{
	t_stack	*head;
	t_stack	*head1;

	if (!(*stack)->next)
		return ;
	head = (*stack)->next;
	head1 = *stack;
	head1->next = NULL;
	*stack = head;
	*stack = ft_lstadd_back(stack, head1);
}

void	ra(t_stack **a, t_sum_op *sum_op)
{
	sum_op->sum_ra++;
	rotate_up(a);
	write(1, "ra\n", 3);
}

void	rb(t_stack **b, t_sum_op *sum_op)
{
	sum_op->sum_rb++;
	rotate_up(b);
	write(1, "rb\n", 3);
}

void	rr(t_stack **a, t_stack **b, t_sum_op *sum_op)
{
	sum_op->sum_rr++;
	rotate_up(a);
	rotate_up(b);
	write(1, "rr\n", 3);
}
