/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/17 12:03:05 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/18 19:59:24 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

extern int	ft_putchar(char c);

void	rush(int width, int length)
{
	int	x;
	int	y;

	x = 0;
	y = 0;
	while (y < length && length && width)
	{
		while (x < width)
		{
			if ((x == width - 1 && x != 0 && y == 0)
				|| (x == 0 && y == length - 1 && y != 0))
				ft_putchar('\\');
			else if ((x == 0 && y == 0) || (x == width - 1 && y == length - 1))
				ft_putchar('/');
			else if ((x > 0 && y > 0) && (x < width - 1 && y < length - 1))
				ft_putchar(' ');
			else
				ft_putchar('*');
			x++;
		}
		x = 0;
		y++;
		ft_putchar('\n');
	}
}
