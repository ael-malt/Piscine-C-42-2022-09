/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/28 12:05:39 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/29 12:43:43 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	float	tmp;
	float	sqrt;

	sqrt = nb / 2;
	tmp = 0;
	if (nb < 0)
		return (0);
	if (nb == 1)
		return (1);
	while (sqrt != tmp)
	{
		tmp = sqrt;
		sqrt = (nb / tmp + tmp) / 2;
	}
	nb = sqrt;
	if (nb == sqrt)
		return (nb);
	else
		return (0);
}

// #include <stdio.h>
// int main()
// {
// 	printf("%i", ft_sqrt(2147483647));
// 	return 0;
// }
