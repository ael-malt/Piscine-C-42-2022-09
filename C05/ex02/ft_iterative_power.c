/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/27 17:33:26 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/28 17:11:43 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	a;

	if (power < 0)
		return (0);
	if (power == 0 && nb == 0)
		return (1);
	i = 1;
	a = 1;
	while (i <= power)
	{
		a = a * nb;
		i++;
	}
	return (a);
}
