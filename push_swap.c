/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 15:38:09 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/25 11:21:45 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_list *a)
{
	while (a && a->next)
	{
		if (get_val(a) > get_val(a->next))
			return (0);
		a = a->next;
	}
	return (1);
}

static void	free_stack(t_list *a)
{
	t_list	*tmp;

	while (a)
	{
		tmp = a;
		a = a->next;
		free(tmp->content);
		free(tmp);
	}
}

static void	run_sort(t_list **a, t_list **b, t_config *config)
{
	if (config->mode == SIMPLE)
	{
		config->used_mode = SIMPLE;
		simple_min_max_sort(a, b, config);
	}
	else if (config->mode == MEDIUM)
	{
		config->used_mode = MEDIUM;
		chunk_sort(a, b, config);
	}
	else if (config->mode == COMPLEX)
	{
		config->used_mode = COMPLEX;
		index_stack(*a);
		radix_sort(a, b, config);
	}
	else
	{
		config->used_mode = ADAPTIVE;
		adaptive_sort(a, b, config);
	}
}

int	main(int argc, char **argv)
{
	t_list		*a;
	t_list		*b;
	t_config	config;

	b = NULL;
	if (argc < 2)
		return (0);
	parse_flags(argc, argv, &config);
	a = parse_args(argc, argv);
	if (!a)
		return (0);
	init_stat(&config.result);
	config.disorder = compute_disorder(a);
	config.used_mode = config.mode;
	if (!is_sorted(a))
		run_sort(&a, &b, &config);
	if (config.bench)
		print_bench(&config);
	free_stack(a);
	free_stack(b);
	return (0);
}
