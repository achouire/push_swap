/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:40:30 by irebah            #+#    #+#             */
/*   Updated: 2026/12/22 22:13:11 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack *stack_ab)
{
	int	tmp;

	if (!stack_ab)
		return ;
	if (stack_ab->next == NULL)
		return ;
	tmp = stack_ab->content;
	stack_ab->content = stack_ab->next->content;
	stack_ab->next->content = tmp;
}

void	sa(t_stack *stack_a, t_sum_op *sum_op)
{
	sum_op->sum_sa++;
	swap(stack_a);
	write(1, "sa\n", 3);
}

void	sb(t_stack *stack_b, t_sum_op *sum_op)
{
	sum_op->sum_sb++;
	swap(stack_b);
	write(1, "sb\n", 3);
}

void	ss(t_stack *stack_a, t_stack *stack_b, t_sum_op *sum_op)
{
	sum_op->sum_ss++;
	swap(stack_a);
	swap(stack_b);
	write(1, "ss\n", 3);
}
