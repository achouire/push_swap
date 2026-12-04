#ifndef PARSING_H
#define PARSING_H

#include <stdlib.h>

#define BENCH    0
#define SIMPLE   1
#define MEDIUM   2
#define COMPLEX  3
#define ADAPTIVE 4

typedef struct s_options
{
    int bench;
    int strategy;
}   t_options;

int parse_options(int argc, char **argv, t_options *options);
int valid_options(char *str, t_options *options, int *strategy_found, int *bench_found);
#endif