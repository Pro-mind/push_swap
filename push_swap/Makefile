NAME        = push_swap
BONUS_NAME  = checker
CC          = cc
CFLAGS      = -Wall -Wextra -Werror -Iincludes
LIBFT_DIR   = libft
LIBFT       = $(LIBFT_DIR)/libft.a

SRCS_DIR    = srcs
SRC_FILES   = main.c parsing/parse_args.c parsing/check_errors.c parsing/utils_parse.c \
              stack/stack_init.c stack/stack_utils.c stack/stack_index.c \
              operations/swap.c operations/push.c operations/rotate.c operations/reverse_rotate.c \
              sort/sort_small.c sort/sort_large.c sort/sort_utils.c

BONUS_DIR   = bonus
BONUS_FILES = checker.c checker_exec.c checker_utils.c \
              checker_ops_1.c checker_ops_2.c checker_ops_3.c

OBJS        = $(addprefix $(SRCS_DIR)/, $(SRC_FILES:.c=.o))
BONUS_OBJS  = $(addprefix $(BONUS_DIR)/, $(BONUS_FILES:.c=.o))
COMMON_OBJS = $(filter-out srcs/main.o, $(OBJS))

all: $(LIBFT) $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	@make -C $(LIBFT_DIR)

bonus: $(LIBFT) $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS) $(COMMON_OBJS)
	@$(CC) $(CFLAGS) $(BONUS_OBJS) $(COMMON_OBJS) $(LIBFT) -o $(BONUS_NAME)

%.o: %.c
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJS) $(BONUS_OBJS)
	@make -C $(LIBFT_DIR) clean

fclean: clean
	@rm -f $(NAME) $(BONUS_NAME)
	@make -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re bonus