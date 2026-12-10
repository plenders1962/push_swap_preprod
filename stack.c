/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:09:15 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/08 21:46:18 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*init_stack(int size)
{
	if (size <= 0)
		return (NULL);
	return (malloc(sizeof(int) * size));
}

int	check_duplicates(int *stack, int count)
{
	int	i;
	int	j;

	i = 0;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (stack[i] == stack[j])
				return (-1);
			j++;
		}
		i++;
	}
	return (0);
}

void	free_stacks(int *stack_a, int *stack_b)
{
	free(stack_a);
	free(stack_b);
}