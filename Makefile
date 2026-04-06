NAME        = push_swap

SRC         = main.c \
				parse.c \
				ops.c \
				stack_utils.c \
				operations.c \
				sort.c \
				sort_helpers.c \
				small_sort.c \
				small_sort_helpers.c \
				libft_chars.c \
				libft_mem.c \
				libft_put.c \
				libft_itoa.c \
				libft_split.c

OBJ         = $(SRC:.c=.o)

CC          = cc
CFLAGS      = -Wall -Wextra -Werror
RM          = rm -f

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
