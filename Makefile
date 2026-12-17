NAME		= push_swap

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

LIBFT_ROOT	= libft
LIBFT		= $(LIBFT_ROOT)/src/libft.a
LIBFTPRINTF	= $(LIBFT_ROOT)/ft_printf/libftprintf.a

INCLUDES	= -I$(LIBFT_ROOT)/src -I$(LIBFT_ROOT)/ft_printf

SRCS		=	commands.c \
				commands_both.c \
				main.c \
				parse_input.c \
				parse_flags.c \
				parse_int.c \
				bench.c \
				disorder.c \
				stack_utils.c \
				simple_sort.c \
				normalize.c \
				medium_sort.c \
				complex_sort.c

OBJS		= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT) $(LIBFTPRINTF)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFTPRINTF) $(LIBFT) -o $(NAME)

$(LIBFT) $(LIBFTPRINTF):
	$(MAKE) -C $(LIBFT_ROOT)

%.o: %.c pushswap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_ROOT) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_ROOT) fclean

re: fclean all

.PHONY: all clean fclean re
