NAME		= push_swap
BONUS		= checker

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

LIBFT_ROOT	= libft
LIBFT		= $(LIBFT_ROOT)/src/libft.a
LIBFTPRINTF	= $(LIBFT_ROOT)/ft_printf/libftprintf.a

INCLUDES	= -I$(LIBFT_ROOT)/src -I$(LIBFT_ROOT)/ft_printf -I$(LIBFT_ROOT)/get_next_line

COMMON_SRCS	=	commands.c \
				commands_both.c \
				parse_input.c \
				parse_flags.c \
				parse_int.c \
				bench.c \
				stack_utils.c

PS_SRCS		=	main.c \
				disorder.c \
				simple_sort.c \
				normalize.c \
				medium_sort.c \
				complex_sort.c

BONUS_SRCS	=	checker.c \
				$(LIBFT_ROOT)/get_next_line/get_next_line.c \
				$(LIBFT_ROOT)/get_next_line/get_next_line_utils.c

COMMON_OBJS	= $(COMMON_SRCS:.c=.o)
PS_OBJS		= $(PS_SRCS:.c=.o)
BONUS_OBJS	= $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(COMMON_OBJS) $(PS_OBJS) $(LIBFT) $(LIBFTPRINTF)
	$(CC) $(CFLAGS) $(COMMON_OBJS) $(PS_OBJS) $(LIBFTPRINTF) $(LIBFT) -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(COMMON_OBJS) $(BONUS_OBJS) $(LIBFT) $(LIBFTPRINTF)
	$(CC) $(CFLAGS) $(COMMON_OBJS) $(BONUS_OBJS) $(LIBFTPRINTF) $(LIBFT) -o $(BONUS)

$(LIBFT) $(LIBFTPRINTF):
	$(MAKE) -C $(LIBFT_ROOT)

%.o: %.c pushswap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(COMMON_OBJS) $(PS_OBJS) $(BONUS_OBJS)
	$(MAKE) -C $(LIBFT_ROOT) clean

fclean: clean
	rm -f $(NAME) $(BONUS)
	$(MAKE) -C $(LIBFT_ROOT) fclean

re: fclean all

.PHONY: all clean fclean re bonus