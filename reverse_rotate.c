/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 09:45:36 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/10 12:48:24 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(int *stack, int top)
{
	int	tmp;

	if (top < 1)
		return ;
	tmp = stack[0];
	while (top > 0)
	{
		stack[0] = stack[1];
		stack++;
		top--;
	}
	stack[0] = tmp;
}

void	rra(int *stack_a, int *top, int *operations)
{
	reverse_rotate(stack_a, top[0]);
	put_operation(operations, 8);
}

void	rrb(int *stack_b, int *top, int *operations)
{
	reverse_rotate(stack_b, top[1]);
	put_operation(operations, 9);
}

void	rrr(int *stack_a, int *stack_b, int *top, int *operations)
{
	reverse_rotate(stack_a, top[0]);
	reverse_rotate(stack_b, top[1]);
	put_operation(operations, 10);
}