/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 10:53:33 by irebah            #+#    #+#             */
/*   Updated: 2026/12/22 10:20:13 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	call_operation_b(int position, int stack_size, t_stack **stack_b,
			t_sum_op *sum_op)
{
	int	rb_cost;
	int	rrb_cost;

	rb_cost = position;
	rrb_cost = stack_size - position;
	if (rb_cost < rrb_cost)
	{
		while (rb_cost > 0)
		{
			rb(stack_b, sum_op);
			rb_cost--;
		}
	}
	else
	{
		while (rrb_cost > 0)
		{
			rrb(stack_b, sum_op);
			rrb_cost--;
		}
	}
}

void	helper(t_stack **stack_a, int *chank_size)
{
	int	n;

	(*chank_size) = 0;
	n = ft_lstsize(*stack_a);
	while (n > (*chank_size) * (*chank_size))
		(*chank_size)++;
	rank_function(stack_a);
}
