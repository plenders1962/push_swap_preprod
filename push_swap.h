/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:50:36 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/10 18:25:21 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

void	free_stacks(int *stack_a, int *stack_b);
int		*init_stack(int size);
int		check_duplicates(int *stack, int count);

int		parse_options(int argc, char **argv, int *options);
int		count_numbers(char **argv);
int		parse_numbers(char **argv, int *stack_a, int count);

double	disorder(int *tab, int count);
int		complexity_type(double disorder, int *options);
void	print_disorder(double disorder);

void	sort_simple(int *stack, int *top, int *operations);

void	sort_medium(int **stack, int *top, int *operations);

void	sort_complex(int **stack, int *top, int *operations);

void	sa(int *stack_a, int *top, int *operations);
void	sb(int *stack_b, int *top, int *operations);
void	ss(int *stack_a, int *stack_b, int *top, int *operations);

void	ra(int *stack_a, int *top, int *operations);
void	rb(int *stack_b, int *top, int *operations);
void	rr(int *stack_a, int *stack_b, int *top, int *operations);

void	pa(int *stack_a, int *stack_b, int *top, int *operations);
void	pb(int *stack_a, int *stack_b, int *top, int *operations);

void	rra(int *stack_a, int *top, int *operations);
void	rrb(int *stack_b, int *top, int *operations);
void	rrr(int *stack_a, int *stack_b, int *top, int *operations);

void	put_operation(int *operations, int index);

int		wrong_sort(int *stack, int size);
void	printf_stacks(int *stack_a, int *stack_b, int *top);
void	printf_stack(int *stack, int size);
int 	indexmin(int *stack, int size);
int		indexmax(int *stack, int size);
void	ps_cpy(int *stack, int *tab, int size);
int		normalize(int *stack, int size);
int 	cost_to_top(int index, int size);
int		target_in_a(int *stack_a, int size_a, int value);
int		target_in_b(int *stack_b, int size_b, int value);
int		combined_cost(int cost_a, int cost_b);

#endif