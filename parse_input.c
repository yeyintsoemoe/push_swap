/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnay-min <tnay-min@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 15:33:04 by tnay-min          #+#    #+#             */
/*   Updated: 2026/11/30 16:12:42 by tnay-min         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
#include <unistd.h>

static int	is_num(char	*s)
{
	if (*s == '-' || *s == '+')
		s++;
	if (!*s)
		return (0);
	while (*s)
	{
		if (!ft_isdigit(*s))
			return (0);
		s++;
	}
	return (1);
}

static int	*parse_int(char	*str)
{
	int	*val;

	if (!is_num(str))
		return (NULL);
	val = malloc(sizeof(int));
	if (!val)
		return (NULL);
	*val = ft_atoi(str);
	return (val);
}

static void	free_dptr(char **dptr)
{
	int	i;

	if (!dptr)
		return ;
	i = 0;
	while (dptr[i])
	{
		free(dptr[i]);
		i++;
	}
	free(dptr);
}
// 0 success, 1 error

static int	parse_input(char *arg, t_list	**stack)
{
	int		i;
	char	**args;
	int		*content;
	t_list	*node;

	args = ft_split(arg, ' ');
	if (!args || !args[0])
		return (ft_lstclear(stack, free), free_dptr(args), 1);
	i = 0;
	while (args[i])
	{
		content = parse_int(args[i++]);
		if (!content)
			return (ft_lstclear(stack, free), free_dptr(args), 1);
		node = ft_lstnew(content);
		if (!node)
		{
			(ft_lstclear(stack, free), free(content), free_dptr(args));
			return (1);
		}
		ft_lstadd_back(stack, node);
	}
	free_dptr(args);
	return (0);
}

t_list	*parse_inputs(int argc, char **argv)
{
	int		i;
	t_list	*stack;

	if (argc < 2)
		return (NULL);
	stack = NULL;
	i = 1;
	while (i < argc)
	{
		if (parse_input(argv[i], &stack))
			return (NULL);
		i++;
	}
	return (stack);
}
