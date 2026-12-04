#include "parsing.h"

int parse_options(int argc, char **argv, t_options *options)
{
	size_t	i;
	int	strategy_found;
	int bench_found;

	bench_found = 0;
	strategy_found = 0;
    options->bench = BENCH;
    options->strategy = ADAPTIVE;
	if (argc >= 2)
	{
		i = 1;
		while (i < argc && valid_options(argv[i], options,
				 &strategy_found, &bench_found))
			i++;
		return (parse_number(argc, argv, i));
	}

}

/*Input										Expected behaviov

./push_swap --bench --simple 4 2			Valid

./push_swap --simple 4 2					Valid

./push_swap --bench 4 2						Valid

./push_swap 4 2								Valid

./push_swap --unknown 4 2					Error

./push_swap --simple --complex 4 2			Error*/