/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmajdoub <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 15:44:48 by zmajdoub          #+#    #+#             */
/*   Updated: 2026/01/13 15:44:50 by zmajdoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate_stack(int *stack, int size)
{
	int	tmp;
	int	i;

	if (size < 2)
		return ;
	i = size - 1;
	tmp = stack[i];
	while (i > 0)
	{
		stack[i] = stack[i - 1];
		i--;
	}
	stack[0] = tmp;
}

void	rra(int *a, int size_a)
{
	reverse_rotate_stack(a, size_a);
	write(1, "rra\n", 4);
}

void	rrb(int *b, int size_b)
{
	reverse_rotate_stack(b, size_b);
	write(1, "rrb\n", 4);
}

void	rrr(int *a, int size_a, int *b, int size_b)
{
	reverse_rotate_stack(a, size_a);
	reverse_rotate_stack(b, size_b);
	write(1, "rrr\n", 4);
}
