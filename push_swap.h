/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 18:03:23 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/25 11:25:54 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "libft/libft.h"
# include <stdarg.h>

typedef enum e_mode
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}				t_mode;

typedef struct s_result
{
	int			sa;
	int			sb;
	int			ss;
	int			ra;
	int			rb;
	int			rr;
	int			rra;
	int			rrb;
	int			rrr;
	int			pa;
	int			pb;
	int			total_op;
}				t_result;

typedef struct s_config
{
	t_mode		mode;
	int			bench;
	double		disorder;
	t_mode		used_mode;
	t_result	result;
}				t_config;

typedef struct s_chunk
{
	t_list		**a;
	t_list		**b;
	int			*arr;
	int			size;
	t_config	*config;
}				t_chunk;

typedef struct s_radix
{
	t_list		**a;
	t_list		**b;
	t_config	*config;
	int			i;
	int			size;
	int			pushed;
}				t_radix;

void			sa(t_list **a, t_config *config);
void			sb(t_list **b, t_config *config);
void			ss(t_list **a, t_list **b, t_config *config);
void			pa(t_list **a, t_list **b, t_config *config);
void			pb(t_list **a, t_list **b, t_config *config);
void			ra(t_list **a, t_config *config);
void			rb(t_list **b, t_config *config);
void			rr(t_list **a, t_list **b, t_config *config);
void			rra(t_list **a, t_config *config);
void			rrb(t_list **b, t_config *config);
void			rrr(t_list **a, t_list **b, t_config *config);
t_list			*parse_args(int argc, char **argv);
void			simple_min_max_sort(t_list **a, t_list **b, t_config *config);
int				*copy_array(t_list *a, int size);
void			sort_array(int *arr, int size);
int				get_index(int *arr, int size, int value);
int				find_max_index(t_list *b, int *arr, int size);
int				find_pos(t_list *b, int target, int *arr, int size);
void			move_max_to_top(t_chunk *c, int max);
void			chunk_sort(t_list **a, t_list **b, t_config *config);
void			index_list(t_list *a, int *sorted, int size);
void			index_stack(t_list *a);
void			radix_sort(t_list **a, t_list **b, t_config *config);
void			set_val(t_list *node, int value);
int				get_val(t_list *node);
int				is_sorted(t_list *a);
double			compute_disorder(t_list *a);
void			small_sort(t_list **a, t_list **b, t_config *config);
void			parse_flags(int argc, char **argv, t_config *config);
double			compute_disorder(t_list *a);
void			adaptive_sort(t_list **a, t_list **b, t_config *config);
void			free_split(char **split);
long			ft_atol(const char *str, int *err);
void			init_stat(t_result *result);
int				total_operations(t_result *s);
const char		*mode_name(t_mode mode);
const char		*mode_complexity(t_mode mode);
void			print_bench(t_config *config);
void			error_exit(void);
int				find_min_pos(t_list *a);
void			clean_exit(t_list **a, char **split);

#endif
