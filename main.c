/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmajdoub <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 15:34:26 by zmajdoub          #+#    #+#             */
/*   Updated: 2026/01/24 15:34:28 by zmajdoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	args_length(int ac, char **av)
{
	int	i;
	int	len;

	i = 1;
	len = 0;
	while (i < ac)
	{
		len += ft_strlen(av[i]) + 1;
		i++;
	}
	return (len);
}

static char	*joining_args(int ac, char **av)
{
	int		i;
	int		len;
	char	*res;
	char	*ptr;

	len = args_length(ac, av);
	res = malloc(sizeof(char) * len);
	if (!res)
		return (NULL);
	ptr = res;
	i = 1;
	while (i < ac)
	{
		ft_strcpy(ptr, av[i]);
		ptr += ft_strlen(av[i]);
		*ptr = ' ';
		ptr++;
		i++;
	}
	if (len > 0)
		*(ptr - 1) = '\0';
	return (res);
}

static void	init_stacks(t_stack *s, int num_count)
{
	s->a = malloc(sizeof(int) * num_count);
	s->b = malloc(sizeof(int) * num_count);
	if (!s->a || !s->b)
		error_exit(s, NULL, NULL);
}

static void	check_empty_args(int ac, char **av)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (av[i][0] == '\0' || is_only_spaces(av[i]))
		{
			write(2, "Error\n", 6);
			exit(1);
		}
		i++;
	}
}

int	main(int ac, char **av)
{
	t_stack	s;
	char	*args;
	char	*fake_av[3];
	int		num_count;

	if (ac < 2)
		return (0);
	check_empty_args(ac, av);
	args = joining_args(ac, av);
	if (!args)
		error_exit(&s, NULL, NULL);
	num_count = count_words(args, ' ');
	init_stacks(&s, num_count);
	fake_av[0] = av[0];
	fake_av[1] = args;
	fake_av[2] = NULL;
	parse_args(fake_av, &s, args);
	if (has_duplicates(s.a, s.size_a))
		error_exit(&s, NULL, args);
	if (!is_sorted(s.a, s.size_a))
		sort(s.a, &s.size_a, s.b, &s.size_b);
	free(args);
	free(s.a);
	free(s.b);
	return (0);
}
