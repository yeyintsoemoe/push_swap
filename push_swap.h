/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:40:17 by ymoe              #+#    #+#             */
/*   Updated: 2026/11/27 18:11:22 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>
#include <limits.h>

# include "libft.h"
# include "ft_printf.h"

typedef enum e_strat
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strat;

typedef struct s_conf
{
	t_strat	strat;
	int		bench;
}	t_conf;

typedef struct s_node
{
	int				value;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

char	**parse_args(int argc, char **argv, t_conf *cfg);

int ft_strcmp(const char *s1, const char *s2);
int	parse_int(const char *str, int *out);
int	token_to_stack(char **tokens, t_stack *a);

#endif
