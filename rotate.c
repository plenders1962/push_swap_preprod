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

static void	rotate(int *stack, int size)
{
	int	tmp;
	int	i;

	if (size < 2)
		return ;
	tmp = stack[0];
	i = 0;
	while (i < size - 1)
	{
		stack[i] = stack[i + 1];
		i++;
	}
	stack[size - 1] = tmp;
}

void	ra(int *stack_a, int *top, int *operations)
{
	rotate(stack_a, top[0] + 1);
	put_operation(operations, 5);
}

void	rb(int *stack_b, int *top, int *operations)
{
	rotate(stack_b, top[1] + 1);
	put_operation(operations, 6);
}

void	rr(int *stack_a, int *stack_b, int *top, int *operations)
{
	rotate(stack_a, top[0] + 1);
	rotate(stack_b, top[1] + 1);
	put_operation(operations, 7);
}