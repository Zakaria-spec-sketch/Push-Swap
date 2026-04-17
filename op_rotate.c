/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmajdoub <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 15:44:38 by zmajdoub          #+#    #+#             */
/*   Updated: 2026/01/13 15:44:40 by zmajdoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_stack(int *stack, int size)
{
	int	tmp;
	int	i;

	if (size < 2)
		return ;
	tmp = stack[0];
	i = 0;
	while (i < size - 1)
	{
		stack[i] = stack[i + 1];
		i++;
	}
	stack[size - 1] = tmp;
}

void	ra(int *a, int size_a)
{
	rotate_stack(a, size_a);
	write(1, "ra\n", 3);
}

void	rb(int *b, int size_b)
{
	rotate_stack(b, size_b);
	write(1, "rb\n", 3);
}

void	rr(int *a, int size_a, int *b, int size_b)
{
	rotate_stack(a, size_a);
	rotate_stack(b, size_b);
	write(1, "rr\n", 3);
}
