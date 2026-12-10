/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swaps.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: plenders <plenders@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:47:56 by plenders          #+#    #+#             */
/*   Updated: 2026/12/10 10:47:58 by plenders         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ps_swap_first_two(int *stack, int k)
{
	int	aux;

	if (k < 2)
		return ;
	aux = stack[0];
	stack[0] = stack[1];
	stack[1] = aux;
}

void	sa(int *stack_a, int *stack_b, int *top, int *operations)
{
	ps_swap_first_two(stack_a, top[0]);
	*operations = *operations + 1;
	(void)stack_b;
}

void	sb(int *stack_a, int *stack_b, int *top, int *operations)
{
	ps_swap_first_two(stack_b, top[1]);
	*operations = *operations + 1;
	(void)stack_a;
}

void	ss(int *stack_a, int *stack_b, int *top, int *operations)
{
	ps_swap_first_two(stack_a, top[0]);
	ps_swap_first_two(stack_b, top[1]);
	*operations = *operations + 2;
}
