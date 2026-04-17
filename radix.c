/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmajdoub <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 15:39:35 by zmajdoub          #+#    #+#             */
/*   Updated: 2026/01/13 15:39:38 by zmajdoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_max_bits(int size)
{
	int	bits;

	bits = 0;
	while ((size - 1) >> bits)
		bits++;
	return (bits);
}

void	radix_sort(int *a, int *size_a, int *b, int *size_b)
{
	int	i;
	int	j;
	int	n;
	int	max_bits;

	n = *size_a;
	max_bits = get_max_bits(n);
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < n)
		{
			if (((a[0] >> i) & 1) == 0)
				pb(a, size_a, b, size_b);
			else
				ra(a, *size_a);
			j++;
		}
		while (*size_b > 0)
			pa(a, size_a, b, size_b);
		i++;
	}
}
