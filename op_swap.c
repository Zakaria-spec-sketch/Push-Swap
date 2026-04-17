/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmajdoub <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 15:44:24 by zmajdoub          #+#    #+#             */
/*   Updated: 2026/01/13 15:44:28 by zmajdoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(int *a, int size_a)
{
	int	tmp;

	if (size_a < 2)
		return ;
	tmp = a[0];
	a[0] = a[1];
	a[1] = tmp;
	write(1, "sa\n", 3);
}

void	sb(int *b, int size_b)
{
	int	tmp;

	if (size_b < 2)
		return ;
	tmp = b[0];
	b[0] = b[1];
	b[1] = tmp;
	write(1, "sb\n", 3);
}

void	ss(int *a, int size_a, int *b, int size_b)
{
	int	tmp;

	if (size_a >= 2)
	{
		tmp = a[0];
		a[0] = a[1];
		a[1] = tmp;
	}
	if (size_b >= 2)
	{
		tmp = b[0];
		b[0] = b[1];
		b[1] = tmp;
	}
	write(1, "ss\n", 3);
}
