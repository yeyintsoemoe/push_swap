/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 15:57:11 by tnay-min          #+#    #+#             */
/*   Updated: 2026/12/04 18:14:41 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "pushswap.h"
#include "libft.h"


static int	lowest_index(t_list *stack)
{
	int	i;
	int	index;
	int	lowest;
	int	content;

	i = 0;
	index = -1;
	if (!stack)
		return (index);
	lowest = *(int *)stack->content;
	while (stack)
	{
		content = *(int *)stack->content;
		if (content < lowest)
		{
			lowest = content;
			index = i;
		}
		stack = stack->next;
		i++;
	}
	return (index);
}

static int	lstlen(t_list *list)
{
	int	len;

	len = 0;
	while (list)
	{
		list = list->next;
		len++;
	}
	return (len);
}

static void	put_top(t_list **stack, char id, int index, int len)
{
	int		count;
	void	(*action)(t_list **, char);

	if (index * 2 < len)
	{
		count = index;
		action = rotate;
	}
	else
	{
		count = len - index;
		action = rrotate;
	}
	while (count > 0)
	{
		action(stack, id);
		count--;
	}
}

static void	insertion_sort(t_list **a, t_list **b)
{
	int		len;
	int		lowest_i;

	if (!a || !b)
		return ;
	len = lstlen(*a);
	while (*a)
	{
		lowest_i = lowest_index(*a);
		put_top(a, 'a', lowest_i, len);
		push(a, b, 'b');
		len--;
	}
	while (*b)
		push(b, a, 'a');
}

//static void	print_list(t_list *list)
//{
//	t_list	*node;

//	node = list;
//	while (node)
//	{
//		printf("%d\n", *(int *)node->content);
//		node = node->next;
//	}
//}

int	run(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;

	a = parse_inputs(argc, argv);
	b = NULL;
	if (!a)
		return (1);
	insertion_sort(&a, &b);
	return (ft_lstclear(&a, free), 0);
}

int	main(int argc, char **argv)
{
	if (run(argc, argv))
		ft_printf("Error\n");
	return (0);
}
