/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/19 18:58:25 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/19 22:33:54 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr_non_printable(char *str)
{
	int		i;
	int		j;
	int		left;
	int		right;
	char	*hex;

	hex = "0123456789abcdef";
	i = 0;
	j = 0;
	while (str[i] != '\0')
	{
		if (!((unsigned char) str[i] >= 31 && (unsigned char) str[i] <= 127))
		{
			left = (unsigned char) str[i] / 16;
			right = (unsigned char) str[i] % 16;
			write(1, "\\", 1);
			write(1, &hex[left], 1);
			write(1, &hex[right], 1);
		}
		else
		{
			write(1, &str[i], 1);
		}
		i++;
	}
}
