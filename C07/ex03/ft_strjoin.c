/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/26 16:25:16 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/30 11:37:29 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	ft_strlen(char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		i++;
	}
	return (i);
}

int	ft_len(int size, char **strs, char *sep)
{
	int	i;
	int	final_size;

	i = 0;
	final_size = 0;
	while (i < size)
	{
		final_size = final_size + ft_strlen(strs[i]);
		i++;
	}
	final_size = final_size + (size - 1) * ft_strlen(sep) + 1;
	return (final_size);
}

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	dest_len;
	int	full_len;

	dest_len = ft_strlen(dest);
	full_len = ft_strlen(src) + dest_len;
	i = 0;
	while (dest_len < full_len)
	{
		dest[dest_len] = src[i];
		dest_len++;
		i++;
	}
	dest[full_len] = '\0';
	return (dest);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	char	*str;

	if (size == 0)
		return (malloc(sizeof(char) * 1));
	str = malloc(sizeof(char) * ft_len(size, strs, sep));
	if (!str)
		return (0);
	i = 0;
	while (i < size)
	{
		ft_strcat(str, strs[i]);
		if (i < size - 1)
			ft_strcat(str, sep);
		i++;
	}
	str[ft_strlen(str)] = '\0';
	return (str);
}
