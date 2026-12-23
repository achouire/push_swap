/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:55:11 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/23 00:13:54 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	max_bits(t_stack *stack_a)
{
	int		bits;
	int		max_index;
	int		count;

	bits = 0;
	count = ft_lstsize(stack_a);
	max_index = count - 1;
	while ((max_index >> bits) != 0)
		bits++;
	return (bits);
}

int	assign_index(t_stack *stack_a)
{
	int		move;
	t_stack	*tmp;
	t_stack	*head;

	head = stack_a;
	while (stack_a)
	{
		tmp = head;
		move = 0;
		while (tmp)
		{
			if (stack_a->content > tmp->content)
				move++;
			tmp = tmp->next;
		}
		stack_a->index = move;
		stack_a = stack_a->next;
	}
	return (max_bits(head));
}

void	radix_pass(t_stack **stack_a, t_stack **stack_b, int i,
			t_sum_op *sum_op)
{
	int	count;

	count = ft_lstsize(*stack_a);
	while (count > 0)
	{
		if (((*stack_a)->index >> i) & 1)
			ra(stack_a, sum_op);
		else
			pb(stack_a, stack_b, sum_op);
		count--;
	}
	while (*stack_b)
		pa(stack_a, stack_b, sum_op);
}

void	radix_sort(t_stack **stack_a, t_stack **stack_b, t_sum_op *sum_op)
{
	int	bits;
	int	i;

	if (ft_lstsize(*stack_a) == 3 || ft_lstsize(*stack_a) == 5)
	{
		ft_sort(stack_a, stack_b, sum_op);
		return ;
	}
	bits = assign_index(*stack_a);
	i = 0;
	while (i < bits)
	{
		radix_pass(stack_a, stack_b, i, sum_op);
		i++;
	}
}
