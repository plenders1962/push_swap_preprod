/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:46:48 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/10 12:47:46 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(int *src, int *dst, int *top_src, int *top_dst)
{
	if (*top_src == -1)
		return ;
	(*top_dst)++;
	dst[*top_dst] = src[*top_src];
	(*top_src)--;
}

void	pa(int *stack_a, int *stack_b, int *top, int *operations)
{
	push(stack_b, stack_a, &top[1], &top[0]);
	put_operation(operations, 3);
}

void	pb(int *stack_a, int *stack_b, int *top, int *operations)
{
	push(stack_a, stack_b, &top[0], &top[1]);
	put_operation(operations, 4);
}
