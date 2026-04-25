/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 13:42:40 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/17 07:31:41 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_list *a)
{
	t_list	*i;
	t_list	*j;
	int		mistakes;
	int		total_pairs;

	mistakes = 0;
	total_pairs = 0;
	i = a;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_pairs++;
			if (*(int *)i->content > *(int *)j->content)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	if (total_pairs == 0)
		return (0);
	return ((double)mistakes / total_pairs);
}

void	adaptive_sort(t_list **a, t_list **b, t_config *config)
{
	double	disorder;
	int		size;

	size = ft_lstsize(*a);
	if (size <= 5)
	{
		small_sort(a, b, config);
		return ;
	}
	disorder = compute_disorder(*a);
	if (disorder < 0.2)
		simple_min_max_sort(a, b, config);
	else if (disorder < 0.5)
		chunk_sort(a, b, config);
	else
	{
		index_stack(*a);
		radix_sort(a, b, config);
	}
}
