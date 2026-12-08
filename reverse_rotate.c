/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irebah <irebah@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:19:07 by irebah            #+#    #+#             */
/*   Updated: 2026/12/03 14:16:56 by irebah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

void rev_rotate(t_stack **stack_ab)
{
	t_stack *tmp;
	
	if (!(*stack_ab) || !stack_ab || (*stack_ab)->next == NULL)
		return ;
	tmp = *stack_ab;
	while (tmp->next != NULL)
		tmp = tmp->next;
	ft_lstadd_front(stack_ab, tmp);
	tmp = *stack_ab;
	while (tmp->next != *stack_ab)
		tmp = tmp->next;
	tmp->next = NULL;
	
}

void	rra(t_stack **stack_a)
{
	rev_rotate(stack_a);
	write(1, "rra\n", 4);
}
void	rrb(t_stack **stack_b)
{
	rev_rotate(stack_b);
	write(1, "rrb\n", 4);
}
void rrr(t_stack **stack_a, t_stack **stack_b)
{
	rev_rotate(stack_a);
	rev_rotate(stack_b);
	write(1, "rrr\n", 4);
}