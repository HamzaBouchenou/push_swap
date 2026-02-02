NAME = push_swap

SRC = main.c \
	  stack_init.c \
	  clean_stack.c \
	  stack_utils.c \
	  push.c \
	  swap.c \
	  rotate.c \
	  reverse_rotate.c \
	  validate.c \
	  parse_args.c \
	  stack_indexing.c \
	  sort_small.c \
	  sort_chunks.c \
	  sort_router.c \
	  ft_putstr_fd.c \
	  ft_split.c

OBJS = $(SRC:.c=.o)

CC = cc
RM = rm -f
CFLAGS = -Wall -Wextra -Werror 

all:	$(NAME)

$(NAME): $(OBJS) push_swap.h
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: clean