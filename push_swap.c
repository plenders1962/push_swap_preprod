/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esiaudea <esiaudea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:41:57 by esiaudea          #+#    #+#             */
/*   Updated: 2026/12/09 11:28:04 by esiaudea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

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
	return (1);
}

static double	disorder(int *tab, int k)
{
	int	i;
	int	j;
	int	mistakes;
	int	nbr_of_pairs;

	mistakes = 0;
	nbr_of_pairs = 0;
	if (k == 0)
		return (-1);
	if (k == 1)
		return (0);
	i = 0;
	while (i < k - 1)
	{
		j = i + 1;
		while (j < k)
		{
			if (tab[i] > tab [j])
				mistakes++;
			nbr_of_pairs++;
			j++;
		}
		i++;
	}
	return ((double)mistakes / nbr_of_pairs);
}

static int	complexity_type(double	disorder, int *options)
{
	if (options[0] == 1 || options[0] == 2 || options[0] == 3 )
		return(options[0]);
	if (disorder < 0.2)
		options[0] = 1;
	else if (disorder < 0.5)
		options[0] = 2;
	else
		options[0] = 3;
	return(options[0]);
}

static void	print_disorder(double disorder)
{
	long	dis;
	int		mant;
	int		deci;

	dis = 10000 * disorder + 0.5;
	mant = dis / 100;
	deci = dis - 100 * mant;
	if (deci < 10)
		printf("%d,0%d%%\n", mant, deci);
	else
		printf("%d,%d%%\n", mant, deci);
}

static int	init_parsing(int argc, char **argv, int *top, int *options)
{
	int	*stack_a;
	int	*stack_b;
	int	count;
	int	index;
	int	strategie;

	index = parse_options(argc, argv, options);
	if (index == -1)
		return (print_error(NULL, NULL));
	count = count_numbers(argv + index);
	stack_a = init_stack(count);
	stack_b = init_stack(count);
	if (!stack_a || !stack_b)
		return (print_error(stack_a, stack_b));
	if (parse_numbers(argv + index, stack_a, count) == -1)
		return (print_error(stack_a, stack_b));
	if (check_duplicates(stack_a, count) == -1)
		return (print_error(stack_a, stack_b));
	top[0] = count - 1;
	strategie = complexity_type(disorder(stack_a, top[0]), options);
	print_disorder(disorder(stack_a, top[0]));
	printf("strategie = %d\n", strategie);
	free_stacks(stack_a, stack_b);
	return (strategie);
}

int	main(int argc, char **argv)
{
	int	top[2];
	int	options[2];
	int	operations[11];

	if (argc < 2)
		return (0);
	init_variables(top, options, operations);
	return (init_parsing(argc, argv, top, options));
}

/*int	main(void)
{
	int	tab[6];
	int	k;
	int	strategie;
	double	disor;

	k = 6;
	tab[0] = 1;
	tab[1] = 2;
	tab[2] = 3;
	tab[3] = 4;
	tab[4] = 5;
	tab[5] = 0;
	disor = disorder(tab, k);
	strategie = complexity_type(disor);
	printf("disorder is %lf, complexity type = %d\n", disor, strategie);
	print_disorder(disorder(tab, k));
	return (0);
}*/