/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 12:57:09 by yderbas           #+#    #+#             */
/*   Updated: 2026/12/16 12:57:13 by yderbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_chunk_count(int size)
{
	int	i;

	i = 1;
	while (i * i < size)
		i++;
	return (i);
}

static void	process_chunk(t_push_swap *ps, t_chunk chunk)
{
	int	to_check;

	to_check = stack_size(ps->a);
	while (to_check > 0 && ps->a != NULL)
	{
		if (ps->a->index >= chunk.start && ps->a->index <= chunk.end)
			pb(ps);
		else
			ra(ps);
		to_check--;
	}
}

void	medium_sort(t_push_swap *ps)
{
	int		i;
	t_chunk	chunk;

	index_stack(ps->a);
	if (ps->size <= 1)
		return ;
	chunk.count = get_chunk_count(ps->size);
	chunk.size = (ps->size + chunk.count - 1) / chunk.count;
	chunk.start = 0;
	chunk.end = chunk.start + chunk.size - 1;
	i = 0;
	while (i < chunk.count)
	{
		process_chunk(ps, chunk);
		chunk.start = chunk.end + 1;
		chunk.end = chunk.start + chunk.size - 1;
		if (chunk.end >= ps->size)
			chunk.end = ps->size - 1;
		i++;
	}
	sort_back_to_a(ps);
}
