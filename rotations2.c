/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotations2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: plenders <plenders@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:46:46 by plenders          #+#    #+#             */
/*   Updated: 2026/12/10 10:46:50 by plenders         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(int *stack_a, int *stack_b, int *top, int *operations)
{
	ps_rr_one(stack_a, top[0]);
	*operations = *operations + 1;
	(void)stack_b;
}

void	rrb(int *stack_a, int *stack_b, int *top, int *operations)
{
	ps_rr_one(stack_b, top[1]);
	*operations = *operations + 1;
	(void)stack_a;
}

void	rrr(int *stack_a, int *stack_b, int *top, int *operations)
{
	ps_rr_one(stack_a, top[0]);
	ps_rr_one(stack_b, top[1]);
	*operations = *operations + 2;
}

void	pa(int *stack_a, int *stack_b, int *top, int *operations)
{
	if (top[1] == 0)
		return ;
	stack_a[top[0]] = stack_b[0];
	top[0] = top[0] + 1;
	ps_rr_one(stack_a, top[0]);  // or rra(int *stack_a, int *stack_b, int *top, int *operations); if counts in operations??
	stack_b[0] = '\0';
	ps_r_one(stack_b, top[1]);
	top[1] = top[1] - 1;
	*operations = *operations + 1;
}

void	pb(int *stack_a, int *stack_b, int *top, int *operations)
{
	if (top[0] == 0)
		return ;
	stack_b[top[1]] = stack_a[0];
	top[1] = top[1] + 1;
	ps_rr_one(stack_b, top[1]); // or rrb(int *stack_a, int *stack_b, int *top, int *operations); if counts in operations??
	stack_a[0] = '\0';
	ps_r_one(stack_a, top[0]);
	top[0] = top[0] - 1;
	*operations = *operations + 1;
}
