/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/24 20:53:25 by ymoe              #+#    #+#             */
/*   Updated: 2026/09/28 14:42:47 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*list_ptr;

	list_ptr = malloc(sizeof(t_list));
	if (!list_ptr)
		return (NULL);
	list_ptr->content = content;
	list_ptr->next = NULL;
	return (list_ptr);
}
