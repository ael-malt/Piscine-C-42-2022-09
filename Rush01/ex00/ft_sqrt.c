/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/24 16:04:26 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/24 16:04:28 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int num)
{
	float	temp;
	float	sqrt;

	sqrt = num / 2;
	temp = 0;
	while (sqrt != temp)
	{
		temp = sqrt;
		sqrt = (num / temp + temp) / 2;
	}
	num = sqrt;
	if (num == sqrt && num >= 4 && num <= 9)
		return (num);
	else
		return (0);
}
