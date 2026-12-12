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

static void	reverse_rotate(int *stack, int size)
{
	int	tmp;

	if (size < 2)
		return ;
	tmp = stack[size - 1];
	while (size > 1)
	{
		stack[size - 1] = stack[size - 2];
		size--;
	}
	stack[0] = tmp;
}

void	rra(int *stack_a, int *top, int *operations)
{
	reverse_rotate(stack_a, top[0] + 1);
	put_operation(operations, 8);
}

void	rrb(int *stack_b, int *top, int *operations)
{
	reverse_rotate(stack_b, top[1] + 1);
	put_operation(operations, 9);
}

void	rrr(int *stack_a, int *stack_b, int *top, int *operations)
{
	reverse_rotate(stack_a, top[0] + 1);
	reverse_rotate(stack_b, top[1] + 1);
	put_operation(operations, 10);
}