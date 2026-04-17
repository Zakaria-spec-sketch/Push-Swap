/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmajdoub <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 15:35:23 by zmajdoub          #+#    #+#             */
/*   Updated: 2026/01/13 15:35:30 by zmajdoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_pos(int *a, int size)
{
	int	i;
	int	min;

	if (size < 1)
		return (0);
	min = 0;
	i = 1;
	while (i < size)
	{
		if (a[min] > a[i])
			min = i;
		i++;
	}
	return (min);
}

int	is_sorted(int *a, int size)
{
	int	i;

	if (size < 2)
		return (1);
	i = 0;
	while (i < size - 1)
	{
		if (a[i] > a[i + 1])
			return (0);
		i++;
	}
	return (1);
}

static int	get_index(int *a, int size_a, int i)
{
	int	j;
	int	count;

	count = 0;
	j = 0;
	while (j < size_a)
	{
		if (a[i] > a[j])
			count++;
		j++;
	}
	return (count);
}

void	assign_index(int *a, int size_a)
{
	int	i;
	int	*tmp;

	tmp = malloc(sizeof(int) * size_a);
	if (!tmp)
		return ;
	i = 0;
	while (i < size_a)
	{
		tmp[i] = get_index(a, size_a, i);
		i++;
	}
	i = 0;
	while (i < size_a)
	{
		a[i] = tmp[i];
		i++;
	}
	free(tmp);
}
