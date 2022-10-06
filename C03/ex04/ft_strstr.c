/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/21 17:06:15 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/21 17:42:53 by ael-malt         ###   ########.fr       */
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

char	*ft_strstr(char *str, char *to_find)
{
	int	str_len;
	int	to_find_len;
	int	i;
	int	j;

	str_len = ft_strlen(str) - 1;
	to_find_len = ft_strlen(to_find) - 1;
	i = 0;
	if (*to_find == '\0')
		return (str);
	while (i < str_len)
	{
		j = 0;
		if (str[i] == to_find[j])
		{
			while (str[i + j] == to_find[j] && to_find[j] != '\0')
			{
				if ((str[i + j] == to_find[j]) && (j == to_find_len))
					return (&str[i]);
				j++;
			}
		}
		i++;
	}
	return (0);
}
