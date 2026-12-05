/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_strategy.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dalqutob <dalqutob@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:26:34 by dalqutob          #+#    #+#             */
/*   Updated: 2026/12/05 15:57:56 by dalqutob         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_strategy(char *arg, t_push_swap *ps)
{
	if (!arg || !ps)
		return (0);
	if (ft_strncmp(arg, "--simple", 8) == 0 && arg[8] == '\0')
		return (ps->strategy = 1);
	if (ft_strncmp(arg, "--medium", 8) == 0 && arg[8] == '\0')
		return (ps->strategy = 2);
	if (ft_strncmp(arg, "--complex", 9) == 0 && arg[9] == '\0')
		return (ps->strategy = 3);
	if (ft_strncmp(arg, "--adaptive", 10) == 0 && arg[10] == '\0')
		return (ps->strategy = 4);
	return (0);
}

int	choose_sort(t_push_swap *ps)
{
    if(!ps)
        return(0);
	if (ps->strategy == 1)
		simple_sort(ps);
	else if (ps->strategy == 2)
		medium_sort(ps);
	else if (ps->strategy == 3)
		complex_sort(ps);
	else if (ps->strategy == 4)
		adaptive_sort(ps);
	return (1);
}
