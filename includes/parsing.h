#ifndef PARSING_H
#define PARSING_H

#define SIMPLE   1
#define MEDIUM   2
#define COMPLEX  3
#define ADAPTIVE 4

typedef struct s_options
{
    int bench;
    int strategy;
}   t_options;

#endif