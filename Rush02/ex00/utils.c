/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/01 16:55:14 by glpiriou          #+#    #+#             */
/*   Updated: 2022/10/02 23:27:01 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
	return ;
}

char	*ft_strncpy(char *dest, char *src, int size)
{
	int	i;

	i = 0;
	while (src[i] && i < size - 1)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

int	skip_whitespaces(char *buf)
{
	int	i;

	i = 0;
	while (buf[i] && buf[i] == ' ')
		i++;
	return (i);
}

void	free_bloc(char *tab[4][10], int i, int size)
{
	int	j;

	j = 0;
	while (tab[i][j] && j < size)
	{
		free(tab[i][j]);
		j++;
	}
}
