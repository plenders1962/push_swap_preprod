/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:50:36 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/08 21:08:54 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>
#include <stdio.h>

void		free_stacks(int *stack_a, int *stack_b);
int			*init_stack(int size);
int			check_duplicates(int *stack, int count);

int			parse_options(int argc, char **argv, int *options);
int			count_numbers(char **argv);
int			parse_numbers(char **argv, int *stack_a, int count);
void		ps_r_one(int *stack, int size);
void		ps_rr_one(int *stack, int size);
void		ra(int *stack_a, int *stack_b, int *options, int *operations);
void		rb(int *stack_a, int *stack_b, int *options, int *operations);
void		rr(int *stack_a, int *stack_b, int *options, int *operations);
void		rra(int *stack_a, int *stack_b, int *options, int *operations);
void		rrb(int *stack_a, int *stack_b, int *options, int *operations);
void		rrr(int *stack_a, int *stack_b, int *options, int *operations);
void		pa(int *stack_a, int *stack_b, int *options, int *operations);
void		pb(int *stack_a, int *stack_b, int *options, int *operations);
void		ps_swap_first_two(int *stack, int k);
void		sa(int *stack_a, int *stack_b, int *options, int *operations);
void		sb(int *stack_a, int *stack_b, int *options, int *operations);
void		ss(int *stack_a, int *stack_b, int *options, int *operations);
void		bubble_sort(int *stack, int k);

#endif