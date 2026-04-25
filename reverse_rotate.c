/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 13:54:53 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/12 11:49:36 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(t_list **stack)
{
	t_list	*prev;
	t_list	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	prev = NULL;
	last = *stack;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	rra(t_list **a, t_config *config)
{
	reverse_rotate(a);
	write(1, "rra\n", 4);
	config->result.rra++;
}

void	rrb(t_list **b, t_config *config)
{
	reverse_rotate(b);
	write(1, "rrb\n", 4);
	config->result.rrb++;
}

void	rrr(t_list **a, t_list **b, t_config *config)
{
	reverse_rotate(a);
	reverse_rotate(b);
	write(1, "rrr\n", 4);
	config->result.rrr++;
}
