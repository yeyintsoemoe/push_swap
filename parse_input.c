/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:46:10 by ymoe              #+#    #+#             */
/*   Updated: 2026/12/07 18:46:16 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

static void	free_dptr(char **dptr)
{
	int	i;

	if (!dptr)
		return ;
	i = 0;
	while (dptr[i])
		free(dptr[i++]);
	free(dptr);
}

static int	has_value(t_list *lst, int value)
{
	while (lst)
	{
		if (*(int *)lst->content == value)
			return (1);
		lst = lst->next;
	}
	return (0);
}

static int	fail(t_list **stack, int *content, char **args)
{
	free(content);
	ft_lstclear(stack, free);
	free_dptr(args);
	return (1);
}

static int	parse_input(char *arg, t_list **stack)
{
	int		i;
	char	**args;
	int		*content;
	t_list	*node;

	args = ft_split(arg, ' ');
	if (!args || !args[0])
		return (fail(stack, NULL, args));
	i = 0;
	while (args[i])
	{
		content = parse_int(args[i++]);
		if (!content || has_value(*stack, *content))
			return (fail(stack, content, args));
		node = ft_lstnew(content);
		if (!node)
			return (fail(stack, content, args));
		ft_lstadd_back(stack, node);
	}
	free_dptr(args);
	return (0);
}

int	parse_inputs(int argc, char **argv, t_conf *cfg, t_list **stack)
{
	int	i;

	cfg->strat = ADAPTIVE;
	cfg->bench = 0;
	*stack = NULL;
	i = 1;
	while (i < argc)
	{
		if (ft_strncmp(argv[i], "--", 2) != 0)
		{
			if (parse_input(argv[i], stack))
				return (1);
		}
		else if (!handle_flag(cfg, argv[i]))
		{
			ft_lstclear(stack, free);
			return (1);
		}
		i++;
	}
	return (0);
}
