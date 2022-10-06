/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   array_split.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/25 16:21:23 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/25 19:24:44 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	**map(char clues[4][4]);

int	*array_split(char *array)
{
	char	clues[4][4];
	int		i;
	int		l;
	int		c;

	i = 0;
	l = 0;
	while (l < 4)
	{
		c = 0;
		while (c < 4)
		{
			if (l == 3)
				clues[l - 2][c] = array[i];
			else if (l == 1)
				clues[l + 2][c] = array[i];
			else
				clues[l][c] = array[i];
			c++;
			i++;
		}
		l++;
	}
	map(clues);
	return (0);
}
