/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:45:34 by irebah            #+#    #+#             */
/*   Updated: 2026/12/05 17:19:23 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

void	pa(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*head;

	if (*stack_b == NULL || !stack_a || !stack_b)
		return ;
	head = (*stack_b)->next;
	ft_lstadd_front(stack_a, *stack_b);
	*stack_b = head;
	write(1, "pa\n", 3);
}
void	pb(t_stack **stack_a, t_stack **stack_b)
{
	t_stack *head;

	if (*stack_a == NULL || !stack_a || !stack_b)
		return ;
	head = (*stack_a)->next;
	ft_lstadd_front(stack_b, *stack_a);
	*stack_a = head;
	write(1, "pb\n", 3);
}
