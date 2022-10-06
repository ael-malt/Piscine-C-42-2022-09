/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_nums.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/24 16:23:02 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/25 19:25:04 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

void	ft_putchar(char str);
int		ft_sqrt(int num);
void	*array_split(char *array);

int	is_num(char src)
{
	if ((src < '1' && src > '4'))
	{
		write(2, "Error", 5);
		write(2, "\n", 1);
		return (0);
	}
	else
		return (1);
}

int	is_num_or_space(char src)
{
	if (!(src == ' ' || (src >= '1' && src <= '4')))
	{
		write(2, "Error", 5);
		write(2, "\n", 1);
		return (0);
	}
	else
		return (1);
}

int	is_square(char src)
{
	if (ft_sqrt(src) == 0)
	{
		write(2, "Error", 5);
		write(2, "\n", 1);
		return (0);
	}
	else
		return (1);
}

int	*get_nums(char *src)
{
	int		i;
	int		x;
	char	array[16];

	x = 0;
	i = 0;
	if (is_num(src[i]) == 0)
		return (0);
	while (src[i])
	{
		if (is_num_or_space(src[i]) == 0)
			return (0);
		else if (src[i] >= '1' && src[i] <= '4')
		{
			array[x] = src[i];
			x++;
		}
		i++;
	}
	if (is_square(x) == 0)
		return (0);
	else
	{
		array_split(array);
	}
	return (0);
}
