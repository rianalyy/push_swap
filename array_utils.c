/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   array_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tojoandr <tojoandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 11:20:52 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/18 11:03:55 by tojoandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*copy_array(t_list *a, int size)
{
	int	*arr;
	int	i;

	arr = malloc(sizeof(int) * size);
	i = 0;
	while (a)
	{
		arr[i++] = *(int *)a->content;
		a = a->next;
	}
	return (arr);
}

void	sort_array(int *arr, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] > arr[j])
			{
				temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
			j++;
		}
		i++;
	}
}

int	get_index(int *arr, int size, int value)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (arr[i] == value)
			return (i);
		i++;
	}
	return (-1);
}

void	index_list(t_list *a, int *sorted, int size)
{
	int	value;

	while (a)
	{
		value = get_val(a);
		set_val(a, get_index(sorted, size, value));
		a = a->next;
	}
}

void	index_stack(t_list *a)
{
	int	size;
	int	*arr;

	size = ft_lstsize(a);
	arr = copy_array(a, size);
	if (!arr)
		return ;
	sort_array(arr, size);
	index_list(a, arr, size);
	free(arr);
}
