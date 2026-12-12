/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_ps.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: plenders <plenders@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:43:37 by plenders          #+#    #+#             */
/*   Updated: 2026/12/11 12:43:47 by plenders         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int wrong_sort(int *stack, int size)
{
	int i;
	int wrong_order;
	
	wrong_order = 0;
	i = 0;
	while (i < size - 1)
	{
		if (stack[i] >= stack[i + 1])
			wrong_order++;
		i++;
	}
	return (wrong_order);
}

void    printf_stacks(int *stack_a, int *stack_b, int *top)
{
	int i;
	int size_a;
	int size_b;

	size_a = top[0];
	size_b = top[1];
	if (top[0] == 0)
		printf("stack_a is empty");
	else 
		printf("stack_a : ");
	i = 0; 
	while (i++ < size_a)
		printf("%d ", stack_a[i - 1]);
	if (top[1] == 0)
		printf("stack_b is empty");
	else 
		printf("stack_b : ");
	i = 0; 
	while (i++ < size_b)
		printf("%d ", stack_b[i - 1]);
	printf("\n");
}

void    printf_stack(int *stack, int size)
{
	int i;

	if (size == 0)
		printf("stack is empty");
	else 
		printf("stack : ");
	i = 0; 
	while (i < size)
	{
		printf("%d ", stack[i]);
		i++;
	}
	printf("\n");
}

int indexmin(int *stack, int size)
{
	int min;
	int index;
	int i;

	if (size == 0)
		return (-1);
	if (size == 1)
		return (0);
	min = stack[0];
	index = 0;
	i = 1; 
	while (i < size)
	{
		if (stack[i] < min)
		{
			min = stack[i];
			index = i;
		}
		i++;
	}
	return (index);
}

int indexmax(int *stack, int size)
{
	int max;
	int index;
	int i;

	if (size == 0)
		return (-1);
	if (size == 1)
		return (0);
	max = stack[0];
	index = 0;
	i = 1; 
	while (i < size)
	{
		if (stack[i] > max)
		{
			max = stack[i];
			index = i;
		}
		i++;
	}
	return (index);
}

void ps_cpy(int *stack, int *tab, int size)// idem que ft_memcpy ??
{
	int i;

	i = 0;
	while (i < size)
	{
		stack[i] = tab[i];
		i++;
	}
}

int normalize(int *stack, int size)
{
	int *aux;
	int i;
	int j;
	int count;

	aux = malloc(sizeof(int) * size);
	if (!aux)
		return (-1);// a voir comment on traite cette erreur
	i = 0;
	while (i < size)
	{
		j = 0;
		count = 0;
		while (j < size)
		{
			if (stack[i] > stack[j])
				count++;
			j++;
		}
		aux[i] = count;
		i++;
	}
	//printf_stack(aux, size);
	//printf_stack(stack, size);
	ps_cpy(stack, aux, size);// peut sans doute etre remplace par ft_memcpy !
	//printf_stack(stack, size);
	free(aux);
	return (0);
}

int cost_to_top(int index, int size)
{
	if (index <= size / 2)
		return (index);
	return (index - size);
}

/*int   triage_circulaire_final(int *stack, int size)  
{
	// a n'utilser que si on n'a plus qu'a faire tourner une derniere fois
	int i;
	int j; 

	i = cost_to_top(indexmin(stack, size), size);
	while (i < 0)
	{
		rra(stack, size); // a preciser en focntion du prototype exact
		i++;
	}
	while (i > 0)
	{
		ra(stack, size); // a preciser en focntion du prototype exact
		i--;
	}
	return (i)    // a voir ce que cela va renvoyer 
}*/

int target_in_a(int *stack_a, int size_a, int value) // quand stack_a triee et ordre croissant
{
	int i; // indice du plus petit élément > value
	
	if (value < stack_a[0] && value > stack_a[size_a - 1])
		return (0);
	i = 1;
	while (i < size_a)
	{
		if (value > stack_a[i - 1] && value < stack_a[i])
			return (i);
		i++;
	}
	return(indexmin(stack_a, size_a));
}

int target_in_b(int *stack_b, int size_b, int value) // quand stack_b triee et decroissante
{
	int i; // indice du plus grand élément < value
	
	if (value > stack_b[0] && value < stack_b[size_b - 1])
		return (0);
	i = 1;
	while (i < size_b)
	{
		if (value < stack_b[i - 1] && value > stack_b[i])
			return (i);
		i++;
	}
	return(indexmax(stack_b, size_b));
}

int combined_cost(int cost_a, int cost_b)
{
	int abs_cost_a;
	int abs_cost_b;

	abs_cost_a = cost_a;
	if (cost_a < 0)
		abs_cost_a = - cost_a;
	abs_cost_b = cost_b; 
	if (cost_b < 0)
		abs_cost_b = - cost_b;
	if (cost_a * cost_b > 0)
	{
		if (abs_cost_a > abs_cost_b)
			return (abs_cost_a);
		return (abs_cost_b);
	}
	return (abs_cost_a + abs_cost_b);
}

int first_in_range(int *stack, int size, int lo, int hi);  // 1er indice depuis le haut avec lo <= val <= hi
int last_in_range(int *stack, int size, int lo, int hi);   // idem depuis le bas
int count_in_range(int *stack, int size, int lo, int hi);

/*int main(void)
{
	int operations;
	int stack_a[6];
	int stack_b[6];
	int top[2];

	operations = 0;
	stack_a[0] = 64;
	stack_a[1] = 42;
	stack_a[2] = -42;
	stack_a[3] = 0;
	stack_a[4] = -12;
	stack_a[5] = 7;
	stack_b[0] = '\0';
	stack_b[1] = '\0';
	stack_b[2] = 0;
	stack_b[3] = '\0';
	stack_b[4] = 0;
	stack_b[5] = '\0';
	top[0] = 6;
	top[1] = 0;
	printf_stacks(stack_a, stack_b, top);
	printf("size of stack_a %d, size of stack_b %d\n", top[0], top[1]);
	printf_stack(stack_a, top[0]);
	printf("wrong_order : %d. Indexmin : %d. Indexmax : %d. Operations : %d\n", wrong_sort(stack_a, top[0]), indexmin(stack_a, top[0]), indexmax(stack_a, top[0]), operations);
	//bubble_sort(stack_a, top[0])
	//printf("\n");
	normalize(stack_a, 6);
	printf_stack(stack_a, top[0]);
	return (0);
}*/
