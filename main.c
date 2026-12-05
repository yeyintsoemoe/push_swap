/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 15:57:11 by tnay-min          #+#    #+#             */
/*   Updated: 2026/12/06 00:04:31 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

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
	t_stats	st;
	double	disorder;

	a = parse_inputs(argc, argv);
	b = NULL;
	ft_bzero(&st, sizeof(st));
	if (!a)
		return (1);
	disorder = compute_disorder(a);
	insertion_sort(&a, &b, &st);
	print_bench(disorder, "Simple / O(n^2)", &st);
	return (ft_lstclear(&a, free), 0);
}

int	main(int argc, char **argv)
{
	if (argc == 1)
		return (0);
	if (run(argc, argv))
		ft_printf("Error\n");
	return (0);
}
