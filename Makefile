NAME        = push_swap

CC          = cc
CFLAGS      = -Wall -Wextra -Werror -g

LIBFT_DIR   = ./libft
LIBFT       = $(LIBFT_DIR)/libft.a

INCLUDES    = -I./includes -I$(LIBFT_DIR)

SRCS        = srcs/main.c \
              srcs/ft_select_strategy.c \
              srcs/parsing/ft_parse_args.c \
              srcs/parsing/ft_errors.c \
              srcs/parsing/fill_values.c \
              srcs/parsing/ft_parse_flag.c \
              srcs/parsing/ft_valid_number.c \
              srcs/algorithms/simple/ft_sort_simple.c \
              srcs/algorithms/simple/ft_selection_sort.c \
              srcs/algorithms/medium/ft_sort_medium.c \
              srcs/algorithms/medium/ft_medium_utils.c \
              srcs/algorithms/medium/ft_medium_chunk.c \
              srcs/algorithms/medium/ft_medium_push.c \
              srcs/algorithms/medium/ft_medium_restore.c \
              srcs/algorithms/complex/ft_sort_complex.c \
              srcs/algorithms/complex/ft_radix_utils.c \
              srcs/algorithms/complex/ft_radix_sort.c \
              srcs/algorithms/adaptive/ft_sort_adaptive.c \
              srcs/algorithms/adaptive/ft_compute_disorder.c \
              srcs/utils/ft_stack_utils.c \
              srcs/utils/ft_benchmark.c \
              srcs/operations/ft_swap.c \
              srcs/operations/ft_push.c \
              srcs/operations/ft_rotate.c \
              srcs/operations/ft_reverse_rotate.c \
              srcs/parsing/parse_utils.c\
              srcs/parsing/flag_utils.c
OBJS        = $(SRCS:.c=.o)

all: $(LIBFT) $(NAME)

$(LIBFT):
	@make -C $(LIBFT_DIR) --no-print-directory

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(INCLUDES) $(OBJS) -L$(LIBFT_DIR) -lft -o $@

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)
	@make clean -C $(LIBFT_DIR) --no-print-directory

fclean: clean
	rm -f $(NAME)
	@make fclean -C $(LIBFT_DIR) --no-print-directory

re: fclean all

.PHONY: all clean fclean re