/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotations1.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: plenders <plenders@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:46:14 by plenders          #+#    #+#             */
/*   Updated: 2026/12/10 10:46:24 by plenders         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ps_r_one(int *stack, int size)
{
	int	i;
	int	aux;

	aux = stack[0];
	i = 0;
	while (i < size - 1)
	{
		stack[i] = stack[i + 1];
		i++;
	}
	stack[size - 1] = aux;
}

void	ps_rr_one(int *stack, int size)
{
	int	i;
	int	aux;

	aux = stack[size - 1];
	i = size - 1;
	while (i > 0)
	{
		stack[i] = stack[i - 1];
		i--;
	}
	stack[0] = aux;
}

void	ra(int *stack_a, int *stack_b, int *top, int *operations)
{
	ps_r_one(stack_a, top[0]);
	*operations = *operations + 1;
	(void)stack_b;
}

void	rb(int *stack_a, int *stack_b, int *top, int *operations)
{
	ps_r_one(stack_b, top[1]);
	*operations = *operations + 1;
	(void)stack_a;
}

void	rr(int *stack_a, int *stack_b, int *top, int *operations)
{
	ps_r_one(stack_a, top[0]);
	ps_r_one(stack_b, top[1]);
	*operations = *operations + 1;
}
