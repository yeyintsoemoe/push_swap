LIBFT_DIR = src
PRINTF_DIR = ft_printf
GNL_DIR = get_next_line

.PHONY: all clean fclean re libft ft_printf get_next_line

all: libft ft_printf get_next_line

libft:
	$(MAKE) -C $(LIBFT_DIR)

ft_printf: libft
	$(MAKE) -C $(PRINTF_DIR)

get_next_line:
	$(MAKE) -C $(GNL_DIR)

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	$(MAKE) -C $(PRINTF_DIR) clean
	$(MAKE) -C $(GNL_DIR) clean

fclean:
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(MAKE) -C $(PRINTF_DIR) fclean
	$(MAKE) -C $(GNL_DIR) fclean

re: fclean all
