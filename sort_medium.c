/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:21:31 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/10 18:26:53 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	chunks_opt(int size)
{
	int	i;

	i = 0;
	while (i * i <= size)
		i++;
	return (i - 1);
}

static int	pl_min(int a, int b)
{
	if (a <= b)
		return (a);
	return (b);
}

static void	sort_medium_finale(int **stack, int *top, int *operations)
{
	int	i;

	while (top[1] >= 0)
	{
		i = indexmax(stack[1], top[1] + 1);
		if (i <= (top[1] + 1) / 2)
		{
			while (i-- > 0)
				rb(stack[1], top, operations);
		}
		else
		{
			while (i++ < top[1] + 1)
				rrb(stack[1], top, operations);
		}
		pa(stack[0], stack[1], top, operations);
	}
}

void	sort_medium(int **stack, int *top, int *operations)
{
	int	chunks;
	int	i;
	int	n;

	n = top[0] + 1;
	chunks = chunks_opt(top[0] + 1);
	i = 1;
	while (top[0] >= 0)
	{
		while (top [1] + 1 < pl_min(n, (i * chunks)))
		{
			if (stack[0][0] < (i * chunks))
				pb(stack[0], stack[1], top, operations);
			else
				ra(stack[0], top, operations);
		}
		i++;
	}
	sort_medium_finale(stack, top, operations);
}

/*#include <stdio.h>
#include <stdlib.h>

void    shuffled_ranks(int *tab, int n)
{
    int j;
    int tmp;
    int i;
    
    i = 0;
    while (i < n)
    {
        tab[i] = i;
        i++;
    }
    i = n - 1;
    while (i > 0)
    {
        j = rand() % (i + 1);
        tmp = tab[i];
        tab[i] = tab[j];
        tab[j] = tmp;
        i--;
    }
}

int	main(void) // pour tester medium ie chunks
{
	int	teststack[500];
	int i;
	int n;
	int operations[11] = {0};
	int *stacks[2];
	int stack_b[500] = {0};
	int tops[2];
	
	n = 500;
	stacks[0] = teststack;
	stacks[1] = stack_b;
	tops[0] = n - 1;
	tops[1] = -1;
	srand(18);
	i = 0;
	while (i < n)
	{
		teststack[i]= i;
		i++;
	}
	printf("teststack before shuffle : ");
	printf_stack(teststack, n);
	shuffled_ranks(teststack, n);
	printf("teststack after shuffle : ");
	printf_stack(teststack, n);
	sort_medium(stacks, tops, operations);
	printf_stack(teststack, n);
	printf("pa: %d, pb: %d, ra: %d, rb: %d, rrb: %d\n", operations[3], 
		operations[4], operations[5], operations[6], operations[9]);
	return (0);
}*/
// cc -g -fsanitize=address -Wall -Wextra -Werror -I libft -I ft_printf *.c 
// 	ft_printf/libftprintf.a libft/libft.a -o test
// le probleme venait de put_operations qui demande un tableau, pas un scalaire