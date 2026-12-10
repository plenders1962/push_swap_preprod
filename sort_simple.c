/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:02:04 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/10 16:21:54 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_simple(int *stack_a, int *top, int *operations)
{
	int	i;
	int	j;

	i = 0;
	while (i < top[0])
	{
		j = 0;
		while (j < top[0] - i)
		{
			if (stack_a[top[0]] > stack_a[top[0] - 1])
				sa(stack_a, top, operations);
			ra(stack_a, top, operations);
			j++;
		}
		while (j <= top[0])
		{
			ra(stack_a, top, operations);
			j++;
		}
		i++;
	}
}