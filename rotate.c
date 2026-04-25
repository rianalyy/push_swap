/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 12:32:48 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/12 11:53:13 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_list **stack)
{
	t_list	*first;
	t_list	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	*stack = first->next;
	first->next = NULL;
	last = *stack;
	while (last->next)
		last = last->next;
	last->next = first;
}

void	ra(t_list **a, t_config *config)
{
	rotate(a);
	write(1, "ra\n", 3);
	config->result.ra++;
}

void	rb(t_list **b, t_config *config)
{
	rotate(b);
	write(1, "rb\n", 3);
	config->result.rb++;
}

void	rr(t_list **a, t_list **b, t_config *config)
{
	rotate(a);
	rotate(b);
	write(1, "rr\n", 3);
	config->result.rr++;
}
