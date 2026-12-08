/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 07:17:41 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/05 17:14:47 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"
#include "parsing.h"

int	main(int argc, char **argv)
{
	t_options   options;
	int         start;
	char        **tokens;
	size_t      count;
	int         *element;
	t_stack		*stack_a;
	t_stack		*stack_b;

	stack_b = NULL;
	if (argc == 1)
		return (0);
	start = parse_options(argc, argv, &options, &start);
	if (!start)
	{
		write(2, "Error\n", 6 );
		return (0);
	}
	count = split_arguments(argc, argv, start, &tokens);
	if (!count)
		return (0);
	element = convert_tokens(tokens, count);
	if (!element)
		return (0); 
	stack_a = built_stack(&options, element, count);
		
    return (0);
}