/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:42:13 by ymoe              #+#    #+#             */
/*   Updated: 2026/11/27 14:42:13 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <limits.h>
# include "../src/libft.h"

int	ft_printf(const char *format, ...);

int	print_char(char c);
int	print_string(char *str);
int	print_decimal(int i);
int	print_unsigned_decimal(unsigned int i);
int	print_hex(unsigned long i, char type);
int	print_address(void *ptr);

#endif
