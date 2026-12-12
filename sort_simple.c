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

void	sort_simple(int *stack, int *top, int *operations)
{
	int	i;
	int	j;
	int	k;

	k = top[0] + 1;
	i = 0;
	j = 0;
	while (i < k)
	{
		j = 0;
		top[0] = k -1 - i;
		while (j < k - i - 1)
		{
			if (stack[0] > stack[1])
			{
				sa(stack, top, operations);
			}
			ra(stack, top, operations);
			j++;
		}
		ra(stack, top, operations);
		i++;
	}
	top[0] = k;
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

int	main(void)// pour tester bubble_sort
{
	int	teststack[500];
	int i;
	int n;
	int operations[11] = {0};
	int top;
	
	n = 500;
	srand(18);
	top = n - 1;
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
	printf_stack(teststack, 5);
	sort_simple(teststack, &top, operations);
	printf("teststack after bubble sort : ");
	printf_stack(teststack, n);
	printf("nbr de sa : %d, nbr de ra: %d\n", operations[0], operations[5]);
	return (0);
}*/

// cc -g -fsanitize=address -Wall -Wextra -Werror -I libft -I ft_printf *.c ft_printf/libftprintf.a libft/libft.a -o test