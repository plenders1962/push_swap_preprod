/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: plenders <plenders@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:48:55 by plenders          #+#    #+#             */
/*   Updated: 2026/12/10 10:48:58 by plenders         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	bubble_sort(int *stack, int k) // on peut rajouter un test sur disorder(stack, k) pour sortir plus tot de la boucle eventually
{
	int	i;
	int	j;

	if (k < 2)
		return ;
	i = 0;
	j = 0;
	printf("i = %d, j = %d, stack : %d %d %d %d %d %d\n", i, j, stack[0], stack[1], stack[2], stack[3], stack[4], stack[5]);
	while (i < k - 1)
	{
		j = 0;
		while (j < k - i - 1)
		{
			if (stack[0] > stack[1])
			{
				ps_swap_first_two(stack, k); // ou alors sa(int *stack_a, int *stack_b, int *top, int *operations);
				printf(" swap when i = %d, j = %d, stack : %d %d %d %d %d %d\n", i, j, stack[0], stack[1], stack[2], stack[3], stack[4], stack[5]);
			}
			ps_r_one(stack, k - i); //ra(int *stack_a, int *stack_b, int *top, int *operations);
			printf(" rotate in 1st while  when i = %d, j = %d, stack : %d %d %d %d %d %d\n", i, j, stack[0], stack[1], stack[2], stack[3], stack[4], stack[5]);
			j++;
		}
		while (j < k - i) // en fait il faut voir si i plus petit ou plus grand que k/2-1 pour savoir si on ra ou rra
		{
			ps_r_one(stack, k - i);
			printf(" rotate in 2nd while  when i = %d, j = %d, stack : %d %d %d %d %d %d\n", i, j, stack[0], stack[1], stack[2], stack[3], stack[4], stack[5]);
			j++;
		}
		i++;
	}
}

int	main(void)
{
	int	tab[6];
	int tab2[6];
	int	k;
	int	i;
	int	operations;
	int stack_a[6];
	int	stack_b[6];
	int top[2];

	operations = 0;
	k = 4;
	tab[0] = 1;
	tab[1] = 2;
	tab[2] = 3;
	tab[3] = '\0';
	tab[4] = '\0';
	tab[5] = '\0';
	tab2[0] = 5;
	tab2[1] = 2;
	tab2[2] = 4;
	tab2[3] = 3;
	tab2[4] = 0;
	tab2[5] = 1;
	printf("r : %d, %d, %d, %d, %d, %d\n", tab[0], tab[1], tab[2], tab[3], tab[4], tab[5]);
	i = 0;
	while (i < k)
	{
		ps_r_one(tab, k);
		printf("%d, %d, %d, %d\n", tab[0], tab[1], tab[2], tab[3]);
		i++;
	}
	printf("operations : %d\n", operations);
	printf(" rr : %d, %d, %d, %d\n", tab[0], tab[1], tab[2], tab[3]);
	printf("operations : %d\n", operations);
	i = 0;
	while (i < k)
	{
		ps_rr_one(tab, k);
		printf("%d, %d, %d, %d\n", tab[0], tab[1], tab[2], tab[3]);
		i++;
	}
	printf("operations : %d\n", operations);
	printf("\n");
	printf("\n");
	i = 0;
	while (i < 6)
	{
		stack_a[i] = tab[i];
		stack_b[i] = tab[i] * 4;
		i++;
	}
	top[0] = k;
	top[1] = k;
	printf("stacks_a : %d, %d, %d, %d, %d, %d stack_b : %d, %d, %d, %d, %d, %d\n", stack_a[0], stack_a[1], stack_a[2], stack_a[3], stack_a[4], stack_a[5], stack_b[0], stack_b[1], stack_b[2], stack_b[3], stack_b[4], stack_b[5]);
	printf("operations : %d\n", operations);
	i = 0;
	while (i < k)
	{
		printf("stacks_a : %d, %d, %d, %d, %d, %d stack_b : %d, %d, %d, %d, %d, %d\n", stack_a[0], stack_a[1], stack_a[2], stack_a[3], stack_a[4], stack_a[5], stack_b[0], stack_b[1], stack_b[2], stack_b[3], stack_b[4], stack_b[5]);
		sa(stack_a, stack_b, top, &operations);
		i++;
	}
	printf("stacks_a : %d, %d, %d, %d, %d, %d stack_b : %d, %d, %d, %d, %d, %d\n", stack_a[0], stack_a[1], stack_a[2], stack_a[3], stack_a[4], stack_a[5], stack_b[0], stack_b[1], stack_b[2], stack_b[3], stack_b[4], stack_b[5]);
	
	printf("operations : %d\n", operations);
	i = 0;
	while (i < k)
	{
		ss(stack_a, stack_b, top, &operations);
		printf("stacks_a : %d, %d, %d, %d, %d, %d stack_b : %d, %d, %d, %d, %d, %d\n", stack_a[0], stack_a[1], stack_a[2], stack_a[3], stack_a[4], stack_a[5], stack_b[0], stack_b[1], stack_b[2], stack_b[3], stack_b[4], stack_b[5]);
		i++;
	}
	printf("operations : %d\n", operations);
	printf("\n");
	printf("\n");
	printf("on fait un pb\n");
	pb(stack_a, stack_b, top, &operations);
	printf("voici stack_a apres\n");
	i = 0;
	while (i < 6)
	{
		
		printf("%d ", stack_a[i]);
		i++;
	}
	printf("\n");
	printf("voici stack_b apres\n");
	i = 0;
	while (i < 6)
	{
		
		printf("%d ", stack_b[i]);
		i++;
	}
	printf("\n");
	printf("operations : %d\n", operations);
	printf("\n");
	printf("tentative de bubble sort sur tab2\n");
	printf("voici tab2 avant bubble sort\n");
	i = 0;
	while (i < 6)
	{
		
		printf("%d ", tab2[i]);
		i++;
	}
	printf("\n");
	printf("voici tab2 apres bubble sort\n");
	bubble_sort(tab2, 6);
	i = 0;
	while (i < 6)
	{
		
		printf("%d ", tab2[i]);
		i++;
	}
	printf("\n");
	return (0);
}
