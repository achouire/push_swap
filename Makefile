NAME = push_swap

SRCS =  ft_split.c parse_numbers_utils.c parsing_number.c parsing_options.c \
		push_swap.c push.c reverse_rotate.c rotate.c simple.c\
		swap.c radix.c medium.c medium_utils.c run_strategy.c benchmark.c utils_stack.c sort.c

OBJS = $(SRCS:.c=.o)

CC = cc
FLAGS = -Wall -Wextra -Werror

RM = rm -f

all: $(NAME)

$(NAME): $(OBJS) 
	$(CC) $(FLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY:all clean fclean re