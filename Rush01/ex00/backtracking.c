/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   backtracking.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/25 18:10:34 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/25 22:17:28 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	print_map(char soluce[4][4]);
void	ft_putchar(char str);

char	(*add_4th_num(char num, char (*soluce)[4]))[4]
{
	int	c;
	int	l;
	int	i;
	int	count;

	i = 0;
	l = 0;
	c = 0;
	while (c < 4)
	{
		if (soluce[l][c] == num)
		{
			c = 0;
			l++;
		}
		else if (c == 3)
		{
			c = 0;
			while (c < 4)
			{
				count = 0;
				while (i < 4)
				{
					if (soluce[i][c] == num)
						count++;
					i++;
				}
				if (count == 0 && soluce[l][c] == '0')
				{
					soluce[l][c] = num;
				}
				i = 0;
				c++;
			}
		}
		c++;
	}
	return (soluce);
}

char	(*check_h(char (*soluce)[4]))[4]
{
	int		c;
	int		l;
	int		count;
	int		nb;

	l = 0;
	c = 0;
	count = 0;
	while (l < 4)
	{
		while (c < 4)
		{
			if (soluce[l][c] >= '1' && soluce[l][c] <= '4')
				count++;
			c++;
		}
		if (count == 3)
		{
			c = 0;
			while (c < 4)
			{
				if (soluce[l][c] == '0')
				{
					nb = soluce[l][0] + soluce[l][1] + soluce[l][2]
						+ soluce[l][3] - '0';
					if (nb == 150)
						soluce[l][c] = '4';
					if (nb == 151)
						soluce[l][c] = '3';
					if (nb == 152)
						soluce[l][c] = '2';
					if (nb == 153)
						soluce[l][c] = '1';
				}
				c++;
			}	
		}
		count = 0;
		c = 0;
		l++;
	}
	return (soluce);
}

char	(*check_v(char (*soluce)[4]))[4]
{
	int		c;
	int		l;
	int		count;
	int		nb;

	l = 0;
	c = 0;
	count = 0;
	while (c < 4)
	{
		while (l < 4)
		{
			if (soluce[l][c] >= '1' && soluce[l][c] <= '4')
				count++;
			l++;
		}
		if (count == 3)
		{
			l = 0;
			while (l < 4)
			{
				if (soluce[l][c] == '0')
				{
				nb = soluce[0][c] + soluce[2][c] + soluce[3][c] + soluce[4][c];
					if (nb == 150)
						soluce[l][c] = '4';
					if (nb == 151)
						soluce[l][c] = '3';
					if (nb == 152)
						soluce[l][c] = '2';
					if (nb == 153)
						soluce[l][c] = '1';
				}
				l++;
			}
		}
	count = 0;
	l = 0;
	c++;
	}
	return (soluce);
}

void	backtracking(char soluce[4][4])
{
	int	l;
	int	c;
	int	count[4];

	l = 0;
	c = 0;
	count[0] = 0;
	count[1] = 0;
	count[2] = 0;
	count[3] = 0;
	while (l < 4)
	{
		while (c < 4)
		{
			if (soluce[l][c] == '1')
				count[0]++;
			if (soluce[l][c] == '2')
				count[1]++;
			if (soluce[l][c] == '3')
				count[2]++;
			if (soluce[l][c] == '4')
				count[3]++;
			c++;
		}
		c = 0;
		l++;
	}
	if (count[0] == 3)
		soluce = add_4th_num('1', soluce);
	if (count[1] == 3)
		soluce = add_4th_num('2', soluce);
	if (count[2] == 3)
		soluce = add_4th_num('3', soluce);
	if (count[3] == 3)
		soluce = add_4th_num('4', soluce);
	soluce = check_h(soluce);
	soluce = check_v(soluce);
	if (count[0] != 4 && count[2] != 4 && count[3] != 4 && count[4] != 4)
		backtracking(soluce);
	else
		print_map(soluce);
}
