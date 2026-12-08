/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_options.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abchouir <abchouir@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:10:36 by abchouir          #+#    #+#             */
/*   Updated: 2026/12/05 17:19:01 by abchouir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	parse_options(int argc, char **argv, t_options *options, size_t *start)
{
	size_t	i;
	int		strategy_found;
	int		bench_found;

	if (!options || !start)
		return (0);
	bench_found = 0;
	strategy_found = 0;
	options->bench = BENCH;
	options->strategy = ADAPTIVE;
	i = 1;
	while (i < (size_t)argc && valid_options(argv[i], options,
			&strategy_found, &bench_found))
		i++;
	*start = i;
	return (1);
}
