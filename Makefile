NAME	= push_swap

CC		= cc
CFLAGS	= -Wall -Wextra -Werror

SRC		= main.c \
		  parse.c \
		  op_swap.c \
		  op_push.c \
		  op_rotate.c \
		  op_reverse.c \
		  small_sort.c \
		  stack_utils3.c \
		  radix.c \
		  stack_utils.c \
		  stack_utils2.c

OBJ		= $(SRC:.c=.o)

RM		= rm -f

# **************************************************************************** #

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re

