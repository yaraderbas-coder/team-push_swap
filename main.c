/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 13:50:22 by yderbas           #+#    #+#             */
/*   Updated: 2026/12/16 12:49:16 by yderbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	helper(t_push_swap *ps)
{
	ps->disorder = compute_disorder(ps->a);
	if (ps->disorder == 0)
	{
		if (ps->bench == 1)
			print_bench(ps);
		free_stack(&ps->a);
		free_stack(&ps->b);
		return ;
	}
	index_stack(ps->a);
	choose_sort(ps);
	if (ps->bench == 1)
		print_bench(ps);
	free_stack(&ps->a);
	free_stack(&ps->b);
}

int	main(int argc, char **argv)
{
	t_push_swap	ps;
	int			flags;
	int			ret;

	init_ps(&ps);
	flags = parse_flags(argc, argv, &ps);
	if (flags == -1)
	{
		print_error();
		return (1);
	}
	ret = parse_args(argc - flags, argv + flags, &ps);
	if (ret == -1)
	{
		print_error();
		return (1);
	}
	if (ret == 0)
		return (0);
	helper(&ps);
	return (0);
}
