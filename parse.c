/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmajdoub <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 16:37:40 by zmajdoub          #+#    #+#             */
/*   Updated: 2026/01/22 16:37:43 by zmajdoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_sign(const char **str)
{
	int	sign;

	sign = 1;
	if (**str == '+' || **str == '-')
	{
		if (**str == '-')
			sign = -1;
		(*str)++;
	}
	return (sign);
}

static int	ft_atoi_safe(const char *str, int *out)
{
	long	result;
	int		sign;

	if (!str || !*str)
		return (0);
	result = 0;
	sign = get_sign(&str);
	if (!*str)
		return (0);
	while (*str)
	{
		if (*str < '0' || *str > '9')
			return (0);
		result = result * 10 + (*str - '0');
		if (result * sign > INT_MAX || result * sign < INT_MIN)
			return (0);
		str++;
	}
	*out = (int)(result * sign);
	return (1);
}

static int	parse_single_string(char *str, t_stack *s, char *args)
{
	char	**nums;
	int		i;
	int		num;

	nums = ft_split(str, ' ');
	if (!nums)
		error_exit(s, NULL, args);
	i = 0;
	while (nums[i])
	{
		if (!ft_atoi_safe(nums[i], &num))
			error_exit(s, nums, args);
		s->a[s->size_a] = num;
		s->size_a++;
		i++;
	}
	if (s->size_a == 0)
		error_exit(s, nums, args);
	free_split(nums);
	return (1);
}

int	parse_args( char **av, t_stack *s, char *args)
{
	s->size_a = 0;
	return (parse_single_string(av[1], s, args));
}
