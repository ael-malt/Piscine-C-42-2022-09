/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/22 16:12:53 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/22 22:16:10 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	is_numeric(char str)
{
	if (!(str >= 48 && str <= 57))
		return (0);
	return (1);
}

int	is_space(char str)
{
	if ((str >= '\t' && str <= '\r') || str == ' ')
		return (1);
	return (0);
}

int	is_sign(char str)
{
	if ((str == '+' || str == '-'))
		return (1);
	return (0);
}

int	is_negative(int num)
{
	if (num % 2 == 0)
		return (0);
	else
		return (1);
}

int	ft_atoi(char *str)
{
	int	i;
	int	nb;
	int	minus;

	i = 0;
	nb = 0;
	minus = 0;
	while ((!is_numeric(str[i]) && (is_space(str[i]) || is_sign(str[i]))))
	{
		if (str[i] == '-')
		minus++;
		i++;
	}
	while (is_numeric(str[i]))
	{
		if ((is_space(str[i - 1]) && minus > 0))
			return (0);
		nb = nb * 10 + str[i] - '0';
		i++;
	}
	if (is_negative(minus))
		nb *= -1;
	return (nb);
}
