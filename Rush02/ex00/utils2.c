/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/01 14:37:47 by ael-malt          #+#    #+#             */
/*   Updated: 2022/10/02 23:06:50 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

unsigned int	ft_atoi(char *str)
{
	int				i;
	int				count;
	unsigned int	nb;

	i = 0;
	count = 0;
	nb = 0;
	while (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r'))
		i++;
	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			return (0);
		count++;
		i++;
	}
	if (count > 1)
		return (0);
	while ((str[i] >= '0' && str[i] <= '9'))
	{
		nb = nb * 10 + str[i] - '0';
		i++;
	}
	return (nb);
}

unsigned int	ft_intlen(unsigned int nb)
{
	int	i;

	i = 0;
	while (nb != 0)
	{
		nb = nb / 10;
		i++;
	}
	return (i);
}

unsigned int	ft_power(unsigned int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0 && nb == 0)
		return (1);
	if (power != 0)
		return (nb * ft_power(nb, power - 1));
	else
		return (1);
}

int	check_key_len(char *buf)
{
	int	i;

	i = 0;
	while (buf[i] >= '0' && buf[i] <= '9')
		i++;
	if (i <= 10)
		return (1);
	else
		return (0);
}
