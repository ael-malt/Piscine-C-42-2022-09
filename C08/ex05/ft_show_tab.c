/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_show_tab.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/03 17:50:31 by ael-malt          #+#    #+#             */
/*   Updated: 2022/10/04 02:39:49 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <unistd.h>

struct s_stock_str	*ft_strs_to_tab(int ac, char **av);

int	str_len(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	write(1, str, str_len(str));
}

void	ft_putnbr(int nb)
{
	if (nb == -2147483648)
		ft_putstr("2147483648");
	if (nb > 9)
	{
		ft_putnbr(nb / 10);
		ft_putnbr(nb % 10);
	}
	if (nb < 0)
	{
		ft_putchar('-');
		ft_putnbr(nb * -1);
	}
	if (nb >= 0 && nb <= 9)
		ft_putchar(nb + '0');
}

void	ft_show_tab(struct s_stock_str *str)
{
	int	i;

	i = 0;
	while (str[i].str)
	{
		ft_putstr(str[i].str);
		ft_putchar('\n');
		ft_putnbr(str[i].size);
		ft_putchar('\n');
		ft_putstr(str[i].copy);
		ft_putchar('\n');
		i++;
	}
}

// int	main(void)
// {
// 	t_stock_str	*tab;
// 	char		*strs[] =  {"Hey", "I", "Just", "Met",
// "You", "And", "This", "Is", "Crazy"};
// 	tab = ft_strs_to_tab(9, strs);
// 	ft_show_tab(tab);
// }
