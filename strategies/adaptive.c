/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 12:57:00 by yderbas           #+#    #+#             */
/*   Updated: 2026/12/16 14:33:35 by yderbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_sort(t_push_swap *ps)
{
	if (stack_size(ps->a) <= 5)
		small_sort(ps);
	else if (ps->disorder < 0.2)
		simple_sort(ps);
	else if (ps->disorder < 0.5)
		medium_sort(ps);
	else
		complex_sort(ps);
}
