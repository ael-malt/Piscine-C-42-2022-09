/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/25 15:41:14 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/25 16:30:00 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char str);
void	rush01(char map[6][6]);

int	**map(char clues[4][4])
{
	char	map[6][6];
	int		l;
	int		c;

	l = 0;
	c = 0;
	while (l < 6)
	{
		while (c < 6)
		{
		map[l][c] = '0';
		c++;
		}
		c = 0;
		l++;
	}
	l = 0;
	c = 0;
	while (c < 4)
	{
		map[l][c + 1] = clues[l][c];
		c++;
	}
	l = 5;
	c = 0;
	while (c < 4)
	{
		map[l][c + 1] = clues[l - 2][c];
		c++;
	}
	l = 0;
	c = 5;
	while (l < 4)
	{
		map[l + 1][c - 5] = clues[c - 3][l];
		l++;
	}
	l = 0;
	c = 5;
	while (l < 4)
	{
		map[l + 1][c] = clues[c - 4][l];
		l++;
	}
	rush01(map);
	return (0);
}
