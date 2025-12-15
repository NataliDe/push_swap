NAME	= push_swap
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
RM		= rm -f

INC		= -Iincludes

LIBFT_SRCS = \
	libft/ft_utils.c \
	libft/ft_split_ws.c \
	libft/ft_atol_strict.c

SRCS = \
	src/main.c \
	src/error.c \
	src/parse.c \
	src/stack.c \
	src/index.c \
	src/operations_swap_push.c \
	src/operations_rotate.c \
	src/sort_small.c \
	src/sort_big.c

OBJS = $(SRCS:.c=.o) $(LIBFT_SRCS:.c=.o)

BONUS	= checker
BONUS_SRCS = \
	bonus/checker_main.c \
	bonus/checker_gnl.c \
	bonus/checker_exec.c \
	src/error.c \
	src/parse.c \
	src/stack.c \
	src/index.c \
	src/operations_swap_push.c \
	src/operations_rotate.c \
	$(LIBFT_SRCS)

BONUS_OBJS = $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(INC) $(OBJS) -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(INC) $(BONUS_OBJS) -o $(BONUS)

%.o: %.c
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

clean:
	$(RM) $(OBJS) $(BONUS_OBJS)

fclean: clean
	$(RM) $(NAME) $(BONUS)

re: fclean all

.PHONY: all bonus clean fclean re
