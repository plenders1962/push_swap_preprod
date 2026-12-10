/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 09:45:36 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/10 12:48:33 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(int *stack, int top)
{
	int	tmp;

	if (top < 1)
		return ;
	tmp = stack[top];
	while (top > 0)
	{
		stack[top] = stack[top - 1];
		top--;
	}
	stack[0] = tmp;
}

void	ra(int *stack_a, int *top, int *operations)
{
	rotate(stack_a, top[0]);
	put_operation(operations, 5);
}

void	rb(int *stack_b, int *top, int *operations)
{
	rotate(stack_b, top[1]);
	put_operation(operations, 6);
}

void	rr(int *stack_a, int *stack_b, int *top, int *operations)
{
	rotate(stack_a, top[0]);
	rotate(stack_b, top[1]);
	put_operation(operations, 7);
}