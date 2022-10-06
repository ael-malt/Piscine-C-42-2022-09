/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/01 14:37:47 by ael-malt          #+#    #+#             */
/*   Updated: 2022/10/02 23:40:41 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

int	get_size(unsigned int nb)
{
	unsigned int	size;

	if (nb >= 100 && nb <= 999)
		size = 100;
	if (((ft_intlen(nb) - 4) % 3 == 0) && nb >= 1000)
		size = ft_power(10, ft_intlen(nb) - 1);
	if ((ft_intlen(nb) - 5) % 3 == 0 && nb >= 10000)
		size = ft_power(10, ft_intlen(nb) - 2);
	if ((ft_intlen(nb) - 6) % 3 == 0 && nb >= 100000)
		size = ft_power(10, ft_intlen(nb) - 3);
	return (size);
}

int	get_pos(unsigned int nb)
{
	int	pos;

	if (nb >= 100 && nb <= 999)
		pos = 0;
	if (nb >= 1000 && nb <= 999999)
		pos = 1;
	if (nb >= 1000000 && nb <= 999999999)
		pos = 2;
	if (nb >= 1000000000 && nb <= 4294967295)
		pos = 3;
	return (pos);
}

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	dest_len;

	dest_len = ft_strlen(dest);
	i = 0;
	while (src[i] && i < nb)
	{
		dest[i + dest_len] = src[i];
		i++;
	}
	dest[i + dest_len] = '\0';
	return (dest);
}

int	get_total_size(unsigned int nb, int final_size, char *tab[4][10])
{
	unsigned int	size;
	int				pos;

	if (nb == 0)
		final_size += ft_strlen(tab[0][nb]);
	if (nb >= 1 && nb <= 9)
		final_size += ft_strlen(tab[0][nb]);
	if ((nb / 10) == 1)
		final_size += ft_strlen(tab[1][nb % 10]);
	if (nb >= 20 && nb <= 99)
	{
		final_size += ft_strlen(tab[2][nb / 10 - 2]);
		if (nb % 10 != 0)
			final_size += get_total_size(nb % 10, final_size, tab);
	}
	size = get_size(nb);
	pos = get_pos(nb);
	if (nb >= 100)
	{
		final_size += ft_strlen(tab[3][pos]);
		if (nb % size != 0)
			final_size += get_total_size((nb % size), final_size, tab);
	}
	return (final_size);
}

void	free_tab(char *tab[4][10])
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (tab[i] && i < 5)
	{
		if (i == 0)
			free_bloc(tab, i, 10);
		if (i == 1)
			free_bloc(tab, i, 10);
		if (i == 2)
			free_bloc(tab, i, 8);
		if (i == 3)
			free_bloc(tab, i, 4);
		i++;
	}
}
