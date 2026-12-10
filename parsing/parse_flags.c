/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:09:51 by yderbas           #+#    #+#             */
/*   Updated: 2026/12/05 18:28:51 by yderbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int	parse_flags(int argc, char **argv, t_push_swap *ps)
{
	int	i;

	i = 1;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (ft_strncmp(argv[i], "--bench", 7) == 0 && argv[i][7] == '\0')
			ps->bench = 1;
		else
		{
			if (get_strategy(argv[i], ps) == 0)
				return (-1);
		}
		i++;
	}
	return (i - 1);
}
