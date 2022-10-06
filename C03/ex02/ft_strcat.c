/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/20 15:32:03 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/21 17:03:33 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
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
