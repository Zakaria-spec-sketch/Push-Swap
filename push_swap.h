/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmajdoub <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 15:43:55 by zmajdoub          #+#    #+#             */
/*   Updated: 2026/01/13 15:43:57 by zmajdoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <unistd.h>
# include <stdlib.h>

typedef struct s_stack
{
	int	*a;
	int	*b;
	int	size_a;
	int	size_b;
}	t_stack;

/* ************************************************************************** */
/*                              PARSING / ERROR                               */
/* ************************************************************************** */

int		parse_args(char **av, t_stack *s, char *args);

/* ************************************************************************** */
/*                              STACK OPERATIONS                              */
/* ************************************************************************** */
/*swap*/
void	sa(int *a, int size_a);
void	sb(int *b, int size_b);
void	ss(int *a, int size_a, int *b, int size_b);

/* push */
void	pa(int *a, int *size_a, int *b, int *size_b);
void	pb(int *a, int *size_a, int *b, int *size_b);

/* rotate */
void	ra(int *a, int size_a);
void	rb(int *b, int size_b);
void	rr(int *a, int size_a, int *b, int size_b);

/* reverse rotate */
void	rra(int *a, int size_a);
void	rrb(int *b, int size_b);
void	rrr(int *a, int size_a, int *b, int size_b);

/* ************************************************************************** */
/*                              SORTING LOGIC                                 */
/* ************************************************************************** */

/* small sorts */
void	sort(int *a, int *size_a, int *b, int *size_b);
/* indexing */
void	assign_index(int *a, int size_a);

/* radix */
void	radix_sort(int *a, int *size_a, int *b, int *size_b);
int		get_max_bits(int size);

/* ************************************************************************** */
/*                                 UTILITIES                                  */
/* ************************************************************************** */

int		find_min_pos(int *a, int size);
int		is_sorted(int *a, int size_a);
char	**ft_split(const char *s, char c);
void	free_split(char **split);
int		count_words(const char *s, char c);
char	*ft_strcpy(char *dst, const char *src);
size_t	ft_strlen(const char *str);
int		has_duplicates(int *a, int size);
void	error_exit(t_stack *s, char **split, char *args);
int		is_only_spaces(char *str);

#endif
