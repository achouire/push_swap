/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irebah <irebah@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:37:17 by irebah            #+#    #+#             */
/*   Updated: 2026/12/03 14:13:26 by irebah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

void rotate(t_stack **stack_ab)
{
	t_stack *tmp;
	
	if (!(*stack_ab) || !stack_ab || (*stack_ab)->next == NULL)
		return ;
	tmp = *stack_ab;
	*stack_ab = tmp->next;
	ft_add_back(stack_ab, tmp);
}
void	ra(t_stack **stack_a)
{
	rotate(stack_a);
	write(1, "ra\n", 3);
}
void	rb(t_stack **stack_b)
{
	rotate(stack_b);
	write(1, "rb\n", 3);
}
void rr(t_stack **stack_a, t_stack **stack_b)
{
	rotate(stack_a);
	rotate(stack_b);
	write(1, "rr\n", 3);
}