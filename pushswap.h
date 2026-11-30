/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushswap.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tnay-min <tnay-min@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:07:12 by tnay-min          #+#    #+#             */
/*   Updated: 2026/11/30 15:39:51 by tnay-min         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSHSWAP_H
# define PUSHSWAP_H

# include "libft.h"

void	rotate(t_list **stack, char id);
void	rrotate(t_list **stack, char id);
void	push(t_list **a, t_list **b, char to);
void	swap(t_list **stack);
t_list	*parse_inputs(int argc, char **argv);

#endif