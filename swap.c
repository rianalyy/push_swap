/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 18:49:27 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/25 07:17:17 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_list **stack)
{
	t_list	*first;
	t_list	*second;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void	sa(t_list **a, t_config *config)
{
	swap(a);
	write(1, "sa\n", 3);
	config->result.sa++;
}

void	sb(t_list **b, t_config *config)
{
	swap(b);
	write(1, "sb\n", 3);
	config->result.sb++;
}

void	ss(t_list **a, t_list **b, t_config *config)
{
	swap(a);
	swap(b);
	write(1, "ss\n", 3);
	config->result.ss++;
}
