/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmarks.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dalqutob <dalqutob@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 18:01:34 by dalqutob          #+#    #+#             */
/*   Updated: 2026/12/16 12:52:13 by yderbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static int	total_operations(t_push_swap *ps)
{
	int	i;
	int	total;

	i = 0;
	total = 0;
	while (i < 11)
	{
		total = total + ps->count[i];
		i++;
	}
	return (total);
}

static void	write_number(int n)
{
	char	buffer[12];
	long	num;
	int		i;

	num = n;
	if (num < 0)
	{
		write(2, "-", 1);
		num = -num;
	}
	i = 11;
	buffer[i] = '\0';
	while (num > 0 || i == 11)
	{
		buffer[--i] = (num % 10) + '0';
		num = num / 10;
	}
	write(2, &buffer[i], 11 - i);
}

void	write_text(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	write(2, str, i);
}

void	print_operations(t_push_swap *ps)
{
	int			total;
	int			i;
	const char	*names[11] = {"sa", "sb", "ss", "pa", "pb", "ra", "rb", "rr",
		"rra", "rrb", "rrr"};

	total = total_operations(ps);
	write_text("[bench] total_ops: ");
	write_number(total);
	write_text("\n");
	i = 0;
	while (i < 11)
	{
		if (i == 0 || i == 5)
			write_text("[bench] ");
		write_text(names[i]);
		write_text(": ");
		write_number(ps->count[i]);
		if (i == 4)
			write_text("\n");
		else if (i < 10)
			write_text(" ");
		i++;
	}
	write_text("\n");
}

void	print_disorder(t_push_swap *ps)
{
	int	value;
	int	decimal;

	value = ps->disorder * 10000;
	decimal = value % 100;
	write_text("[bench] disorder: ");
	write_number(value / 100);
	write_text(".");
	if (decimal < 10)
		write_text("0");
	write_number(decimal);
	write_text("%\n");
}
