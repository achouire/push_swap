NAME = push_swap

CC = cc 

CFLAGS = -Wall -Wextra -Werror

SRCS = push_swap.c parsing_options.c parsing_number.c parse_numbers_utils.c ft_split.c \
		stack_utils.c get_algo.c simple.c push.c reverse_rotate.c rotate.c radix.c mediom.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) 
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all
	
.PHONY: clean
