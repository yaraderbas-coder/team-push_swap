/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dalqutob <dalqutob@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 21:23:06 by dalqutob          #+#    #+#             */
/*   Updated: 2026/12/05 17:18:01 by dalqutob         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	process_bit(t_push_swap *ps, int bit)
{
	int	i;

	i = 0;
	while (i < ps->size)
	{
		if (((ps->a->index >> bit) & 1) == 0)
			pb(ps);
		else
			ra(ps);
		i++;
	}
}

void	complex_sort(t_push_swap *ps)
{
	int	max_bits;
	int	bit;

	if (!ps || ps->size <= 1)
		return ;
	index_stack(ps->a);
	max_bits = 0;
	while (((ps->size - 1) >> max_bits) != 0)
		max_bits++;
	bit = 0;
	while (bit < max_bits)
	{
		process_bit(ps, bit);
		while (ps->b != NULL)
			pa(ps);
		bit++;
	}
}
