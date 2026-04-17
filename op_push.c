/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmajdoub <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 15:44:58 by zmajdoub          #+#    #+#             */
/*   Updated: 2026/01/13 15:45:01 by zmajdoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(int *a, int *size_a, int *b, int *size_b)
{
	int	j;

	if (*size_b == 0)
		return ;
	j = *size_a;
	while (j > 0)
	{
		a[j] = a[j - 1];
		j--;
	}
	(*size_a)++;
	a[0] = b[0];
	j = 0;
	while (j < *size_b - 1)
	{
		b[j] = b[j + 1];
		j++;
	}
	(*size_b)--;
	write(1, "pa\n", 3);
}

void	pb(int *a, int *size_a, int *b, int *size_b)
{
	int	j;

	if (*size_a == 0)
		return ;
	j = *size_b;
	while (j > 0)
	{
		b[j] = b[j - 1];
		j--;
	}
	b[0] = a[0];
	j = 0;
	while (j < *size_a - 1)
	{
		a[j] = a[j + 1];
		j++;
	}
	(*size_b)++;
	(*size_a)--;
	write(1, "pb\n", 3);
}
