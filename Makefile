NAME        = push_swap
BONUS_NAME  = checker

CC          = cc
CFLAGS      = -Wall -Wextra -Werror -g
INCLUDES    = -I.

LIBFT_DIR   = libft
LIBFT       = $(LIBFT_DIR)/libft.a

SRC_FILES   = main.c parse_args.c check_errors.c utils_parse.c \
              stack_init.c stack_utils.c stack_index.c \
              swap.c push.c rotate.c reverse_rotate.c \
              sort_small.c sort_large.c sort_utils.c

BONUS_FILES = checker.c checker_exec.c checker_utils.c \
              checker_ops_1.c checker_ops_2.c checker_ops_3.c

OBJS        = $(SRC_FILES:.c=.o)
BONUS_OBJS  = $(BONUS_FILES:.c=.o)

COMMON_OBJS = $(filter-out main.o, $(OBJS))

all: $(LIBFT) $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

bonus: $(LIBFT) $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS) $(COMMON_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(COMMON_OBJS) $(LIBFT) -o $(BONUS_NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)
	make -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)
	make -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all bonus clean fclean re
