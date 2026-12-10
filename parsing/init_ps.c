/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_ps.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:49:27 by yderbas           #+#    #+#             */
/*   Updated: 2026/12/05 18:11:04 by yderbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	init_ps(t_push_swap *ps)
{
	int	i;

	i = 0;
	ps->b = NULL;
	ps->a = NULL;
	ps->size = 0;
	ps->disorder = 0;
	ps->bench = 0;
	ps->strategy = 4;
	while (i <= 10)
	{
		ps->count[i] = 0;
		i++;
	}
}
