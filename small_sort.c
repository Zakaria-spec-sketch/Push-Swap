/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmajdoub <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 15:36:44 by zmajdoub          #+#    #+#             */
/*   Updated: 2026/01/13 15:37:17 by zmajdoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_2(int *a, int size)
{
	if (size == 2 && a[0] > a[1])
		sa(a, size);
}

static void	sort_3(int *a)
{
	int	t1;
	int	t2;
	int	t3;

	t1 = a[0];
	t2 = a[1];
	t3 = a[2];
	if (t1 > t2 && t3 > t2 && t3 > t1)
		sa(a, 3);
	else if (t1 > t2 && t2 > t3 && t1 > t3)
	{
		sa(a, 3);
		rra(a, 3);
	}
	else if (t1 > t2 && t2 < t3 && t3 < t1)
		ra(a, 3);
	else if (t1 < t2 && t2 > t3 && t3 > t1)
	{
		sa(a, 3);
		ra(a, 3);
	}
	else if (t1 < t2 && t2 > t3 && t1 > t3)
		rra(a, 3);
}

static void	push_min_to_b(int *a, int *size_a, int *b, int *size_b)
{
	int	min_pos;

	min_pos = find_min_pos(a, *size_a);
	if (min_pos <= *size_a / 2)
		while (min_pos--)
			ra(a, *size_a);
	else
		while (min_pos++ < *size_a)
			rra(a, *size_a);
	pb(a, size_a, b, size_b);
}

static void	sort_5(int *a, int *size_a, int *b, int *size_b)
{
	while (*size_a > 3)
		push_min_to_b(a, size_a, b, size_b);
	sort_3(a);
	while (*size_b > 0)
		pa(a, size_a, b, size_b);
}

void	sort(int *a, int *size_a, int *b, int *size_b)
{
	if (*size_a <= 1 || is_sorted(a, *size_a))
		return ;
	if (*size_a == 2)
		sort_2(a, *size_a);
	else if (*size_a == 3)
		sort_3(a);
	else if (*size_a <= 5)
		sort_5(a, size_a, b, size_b);
	else
	{
		assign_index(a, *size_a);
		radix_sort(a, size_a, b, size_b);
	}
}
