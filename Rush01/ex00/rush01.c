/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/24 17:25:30 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/25 22:19:46 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	ft_putchar(char str);
void	backtracking(char map[4][4]);

void	print_map(char map[4][4])
{
	int	l;
	int	c;

	l = 0;
	c = 0;
	while (l < 4)
	{
		while (c < 4)
		{
			ft_putchar(map[l][c]);
			ft_putchar(' ');
			c++;
		}
		c = 0;
		l++;
		ft_putchar('\n');
	}
}

void	rush01(char map[6][6])
{
	char	soluce[4][4];
	int		l;
	int		c;

	l = 0;
	c = 0;
	while (l < 4)
	{
		while (c < 4)
		{
		soluce[l][c] = '0';
		c++;
		}
		c = 0;
		l++;
	}
	l = 0;
	c = 0;
	while (l < 6)
	{
		while (c < 6)
		{
			if (map[0][c] == '4')
			{
				soluce[0][c - 1] = '1';
				soluce[1][c - 1] = '2';
				soluce[2][c - 1] = '3';
				soluce[3][c - 1] = '4';
			}
			if (map[5][c] == '4')
			{
				soluce[3][c - 1] = '1';
				soluce[2][c - 1] = '2';
				soluce[1][c - 1] = '3';
				soluce[0][c - 1] = '4';
			}
			if (map[l][0] == '4')
			{
				soluce[l - 1][0] = '1';
				soluce[l - 1][1] = '2';
				soluce[l - 1][2] = '3';
				soluce[l - 1][3] = '4';
			}
			if (map[l][5] == '4')
			{
				soluce[l - 1][3] = '1';
				soluce[l - 1][2] = '2';
				soluce[l - 1][1] = '3';
				soluce[l - 1][0] = '4';
			}
			if (map[0][c] == '1')
				soluce[0][c - 1] = '4';
			if (map[5][c] == '1')
				soluce[3][c - 1] = '4';
			if (map[l][0] == '1')
				soluce[l - 1][0] = '4';
			if (map[l][5] == '1')
				soluce[l - 1][3] = '4';
			if (map[0][1] == '3' && map[1][0] == '3')
				soluce[0][0] = '1';
			if (map[0][4] == '3' && map[1][5] == '3')
				soluce[0][3] = '1';
			if (map[4][0] == '3' && map[5][1] == '3')
				soluce[3][0] = '1';
			if (map[5][4] == '3' && map[4][5] == '3')
				soluce[3][3] = '1';
			if (map[0][1] == '2' && map[1][0] == '2')
				soluce[0][0] = '3';
			if (map[0][4] == '2' && map[1][5] == '2')
				soluce[0][3] = '3';
			if (map[4][0] == '2' && map[5][1] == '2')
				soluce[3][0] = '3';
			if (map[5][4] == '2' && map[4][5] == '2')
				soluce[3][3] = '3';
		c++;
		}
		c = 0;
		l++;
	}
	backtracking(soluce);
}
