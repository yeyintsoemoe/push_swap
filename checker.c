/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnay-min <tnay-min@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 23:37:25 by tnay-min          #+#    #+#             */
/*   Updated: 2026/12/19 12:52:47 by tnay-min         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "pushswap.h"

static int	perform_action(t_list **a, t_list **b, char *cmd)
{
	if (!ft_strncmp(cmd, "sa\n", 4))
		swap(a, 'a', NULL);
	else if (!ft_strncmp(cmd, "sb\n", 4))
		swap(b, 'b', NULL);
	else if (!ft_strncmp(cmd, "ss\n", 4))
		(swap(a, 'a', NULL), swap(b, 'b', NULL));
	else if (!ft_strncmp(cmd, "pa\n", 4))
		push(a, b, 'a', NULL);
	else if (!ft_strncmp(cmd, "pb\n", 4))
		push(a, b, 'b', NULL);
	else if (!ft_strncmp(cmd, "ra\n", 4))
		rotate(a, 'a', NULL);
	else if (!ft_strncmp(cmd, "rb\n", 4))
		rotate(b, 'b', NULL);
	else if (!ft_strncmp(cmd, "rr\n", 4))
		(rotate(a, 'a', NULL), rotate(b, 'b', NULL));
	else if (!ft_strncmp(cmd, "rra\n", 5))
		rrotate(a, 'a', NULL);
	else if (!ft_strncmp(cmd, "rrb\n", 5))
		rrotate(b, 'b', NULL);
	else if (!ft_strncmp(cmd, "rrr\n", 5))
		(rrotate(a, 'a', NULL), rrotate(b, 'b', NULL));
	else
		return (1);
	return (0);
}

static int	perform_check(t_list **a)
{
	t_list	*b;
	char	*line;

	b = NULL;
	line = NULL;
	while (1)
	{
		line = get_next_line(STDIN_FILENO);
		if (!line)
			break ;
		if (perform_action(a, &b, line))
			return (1);
		free(line);
	}
	if (is_sorted(*a) && !b)
		ft_putstr_fd("OK\n", 2);
	else
		ft_putstr_fd("KO\n", 2);
	ft_lstclear(&b, free);
	return (0);
}

static int	run(int argc, char **argv)
{
	t_list	*a;
	t_conf	cfg;

	if (parse_inputs(argc, argv, &cfg, &a))
		return (1);
	if (!a)
		return (0);
	perform_check(&a);
	ft_lstclear(&a, free);
	return (0);
}

int	main(int argc, char **argv)
{
	if (argc == 1)
		return (0);
	if (run(argc, argv))
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	return (0);
}
