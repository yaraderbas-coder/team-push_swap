/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderbas <yderbas@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 10:40:44 by yderbas           #+#    #+#             */
/*   Updated: 2026/11/18 13:56:34 by dalqutob         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static int	get_sign(char *str, int *i)
{
	int	sign;

	sign = 1;
	if (str[*i] == '-' || str[*i] == '+')
	{
		if (str[*i + 1] == '\0')
			return (0);
		if (str[*i] == '-')
			sign = -1;
		(*i)++;
	}
	return (sign);
}

static int	is_overflow(long number, int digit, long limit)
{
	if (number > (limit - digit) / 10)
		return (1);
	return (0);
}

static int	parse_digits(char *str, int *i, long *number, long limit)
{
	int	digit;

	while (str[*i] >= '0' && str[*i] <= '9')
	{
		digit = str[*i] - '0';
		if (is_overflow(*number, digit, limit))
			return (0);
		*number = *number * 10 + digit;
		(*i)++;
	}
	if (str[*i] != '\0')
		return (0);
	return (1);
}

int	parse_num(char *str, int *result)
{
	long	number;
	int		i;
	int		sign;
    long    limit;

	i = 0;
	number = 0;
	if (!str || str[0] == '\0')
		return (0);
	sign = get_sign(str, &i);
	if (sign == 0)
		return (0);
        limit=(long)INT_MAX+(sign==-1);
	
	            if(!parse_digits(str,&i,&number,limit))
                    return(0);
	
	*result = (int)(number * sign);
	return (1);
}
