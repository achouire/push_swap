/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irebah <irebah@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:37:17 by irebah            #+#    #+#             */
/*   Updated: 2026/12/02 15:16:07 by irebah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void ra(t_stack **stack_a)
{
	t_stack *tmp;
	
	if (!(*stack_a) || !stack_a || (*stack_a)->next == NULL)
		return ;
	tmp = *stack_a;
	*stack_a = tmp->next;
	ft_add_back(stack_a, tmp);
}

void rb(t_stack **stack_b)
{
	t_stack *tmp;
	
	if (!(*stack_b) || !stack_b || (*stack_b)->next == NULL)
		return ;
	tmp = *stack_b;
	*stack_b = tmp->next;
	ft_add_back(stack_b, tmp);
}

void rr(t_stack **stack_a, t_stack **stack_b)
{
	ra(*(&stack_a));
	rb(*(&stack_b));
}