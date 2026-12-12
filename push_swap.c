/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:41:57 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/10 18:28:44 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_variables(int *top, int *options, int *operations)
{
	int	i;

	top[0] = -1;
	top[1] = -1;
	options[0] = 0;
	options[1] = 0;
	i = 0;
	while (i < 11)
	{
		operations[i] = 0;
		i++;
	}
}

static int	print_error(int *stack_a, int *stack_b)
{
	free_stacks(stack_a, stack_b);
	ft_putstr_fd("Error\n", 2);
	return (-1);
}

static int	init_parsing(int argc, char **argv, int **stacks, int *options)
{
	int	count;
	int	index;

	index = parse_options(argc, argv, options);
	if (index == -1)
		return (print_error(NULL, NULL));
	count = count_numbers(argv + index);
	stacks[0] = init_stack(count);
	stacks[1] = init_stack(count);
	if (!stacks[0] || !stacks[1])
		return (print_error(stacks[0], stacks[1]));
	if (parse_numbers(argv + index, stacks[0], count) == -1)
		return (print_error(stacks[0], stacks[1]));
	if (check_duplicates(stacks[0], count) == -1)
		return (print_error(stacks[0], stacks[1]));
	return (count);
}

static void	init_sort(int **stacks, int *top, int *options, int *operations)
{
	double	score;
	//int k;

	//k = top[0] + 1;
	//normalize(stacks[0], k);
	score = disorder(stacks[0], top[0] + 1);
	printf_stack(stacks[0], top[0] + 1);
	printf("disorder %f\n", score);
	complexity_type(score, options);
	if (options[0] == 1)
		sort_simple(stacks[0], top, operations);
	else if (options[0] == 2)
		sort_medium(stacks, top, operations);
	else if (options[0] == 3)
		sort_complex(stacks, top, operations);
}

static void	print_stacks(int **stacks, int *top)
{
	int	a;
	int	b;

	a = top[0];
	b = top[1];
	printf("\n");
	printf("    A           B\n");
	printf("---------   ---------\n");
	while (a >= 0 || b >= 0)
	{
		if (a >= 0)
			printf("%9d   ", stacks[0][a--]);
		else
			printf("            ");
		if (b >= 0)
			printf("%9d", stacks[1][b--]);
		printf("\n");
	}
	printf("---------   ---------\n");
	printf("top[0]: %d   top[1]: %d\n", top[0], top[1]);
	printf("size A: %d   size B: %d\n\n", top[0] + 1, top[1] + 1);
}

int	main(int argc, char **argv)
{
	int	*stacks[2];
	int	top[2];
	int	options[2];
	int	operations[11];
	int	count;

	if (argc < 2)
		return (0);
	init_variables(top, options, operations);
	count = init_parsing(argc, argv, stacks, options);
	if (count == -1)
		return (1);
	top[0] = count - 1;
	print_stacks(stacks, top);
	init_sort(stacks, top, options, operations);
	print_stacks(stacks, top);
	free_stacks(stacks[0], stacks[1]);
	return (0);
}
