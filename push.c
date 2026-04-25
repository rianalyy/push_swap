/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 12:05:33 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/12 11:57:40 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_list **src, t_list **dest)
{
	t_list	*temp;

	if (!src || !*src)
		return ;
	temp = *src;
	*src = (*src)->next;
	temp->next = *dest;
	*dest = temp;
}

void	pa(t_list **a, t_list **b, t_config *config)
{
	push(b, a);
	write(1, "pa\n", 3);
	config->result.pa++;
}

void	pb(t_list **a, t_list **b, t_config *config)
{
	push(a, b);
	write(1, "pb\n", 3);
	config->result.pb++;
}
