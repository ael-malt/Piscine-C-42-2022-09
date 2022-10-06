/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   output.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/01 14:37:47 by ael-malt          #+#    #+#             */
/*   Updated: 2022/10/02 23:22:49 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

char	*ft_addstr(char *number, char *final_str)
{
	int	number_len;

	number_len = ft_strlen(number);
	if (!final_str)
		return (0);
	ft_strncat(final_str, number, number_len);
	return (final_str);
}

void	print_num(unsigned int nb, char *final_str, char *tab[4][10])
{
	unsigned int	size;
	int				pos;

	if (nb == 0)
		final_str = ft_addstr(tab[0][nb], final_str);
	if (nb >= 1 && nb <= 9)
		final_str = ft_addstr(tab[0][nb], final_str);
	if ((nb / 10) == 1)
		final_str = ft_addstr(tab[1][nb % 10], final_str);
	if (nb >= 20 && nb <= 99)
	{
		final_str = ft_addstr(tab[2][nb / 10 - 2], final_str);
		if (nb % 10 != 0)
			print_num(nb % 10, final_str, tab);
	}
	size = get_size(nb);
	pos = get_pos(nb);
	if (nb >= 100)
	{
		print_num(nb / size, final_str, tab);
		final_str = ft_addstr(tab[3][pos], final_str);
		if (nb % size != 0)
			print_num((nb % size), final_str, tab);
	}
}
