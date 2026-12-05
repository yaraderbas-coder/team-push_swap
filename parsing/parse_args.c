/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:17:30 by yderbas           #+#    #+#             */
/*   Updated: 2026/12/05 17:17:42 by yderbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static int	fill_stack_num(int *stack_num, char **args)
{
	int	i;
	int	result;

	i = 0;
	while (args[i])
	{
		if (!parse_num(args[i], &result))
			return (0);
		stack_num[i] = result;
		i++;
	}
	return (1);
}

static char	**get_args(int argc, char **argv, int *count)
{
	char	**args;
	int		i;

	if (argc == 2)
	{
		args = ft_split(argv[1], ' ');
		if (args == NULL)
			return (NULL);
		i = 0;
		while (args[i])
			i++;
		*count = i;
	}
	else
	{
		args = argv + 1;
		*count = argc - 1;
	}
	return (args);
}

static int	build_stack(char **args, int count, t_push_swap *ps)
{
	int	*stack_num;

	stack_num = malloc(sizeof(int) * count);
	if (!stack_num)
		return (-1);
	if (!fill_stack_num(stack_num, args))
	{
		free(stack_num);
		return (-1);
	}
	ps->a = create_stack(stack_num, count);
	free(stack_num);
	if (!ps->a)
		return (-1);
	if (check_errors(ps->a))
	{
		free_stack(&ps->a);
		return (-1);
	}
	ps->size = count;
	return (1);
}

static void	free_args(char **args)
{
	int	i;

	i = 0;
	while (args[i])
	{
		free(args[i]);
		i++;
	}
	free(args);
}

int	parse_args(int argc, char **argv, t_push_swap *ps)
{
	char	**args;
	int		count;
	int		ret;

	if (argc <= 1)
		return (0);
	args = get_args(argc, argv, &count);
	if (!args)
		return (-1);
	if (count == 0)
		ret = -1;
	else
		ret = build_stack(args, count, ps);
	if (argc == 2)
		free_args(args);
	return (ret);
}
