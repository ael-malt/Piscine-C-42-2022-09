/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils4.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/02 20:50:47 by ael-malt          #+#    #+#             */
/*   Updated: 2022/10/02 23:16:12 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

char	*trim_first_space(char *str)
{
	int	j;
	int	len;

	while (str[0] == ' ')
	{
		j = 0;
		len = ft_strlen(str);
		while (j < (len - 1))
		{
			str[j] = str[j + 1];
			j++;
		}
		len--;
		str[len] = '\0';
	}	
	return (str);
}

char	*trim(char *str)
{
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (str[i])
	{
		if (str[i] == ' ' && str[i + 1] == ' ')
		{
			j = i;
			while (j < (ft_strlen(str) - 1))
			{
				str[j] = str[j + 1];
				j++;
			}
			str[ft_strlen(str) - 1] = '\0';
			i = 0;
		}
		i++;
	}
	str[j] = '\0';
	str = trim_first_space(str);
	return (str);
}

int	check_str_int_len(char *arg)
{
	int	i;

	i = 0;
	while (arg[i] >= '0' && arg[i] <= '9')
		i++;
	return (i);
}

int	ft_check_max_u_int(char *arg)
{
	if (check_str_int_len(arg) > 10)
		return (0);
	if ((check_str_int_len(arg) == 10) && (arg[0] >= 4)
		&& ft_atoi(arg) < 4294967295)
		return (0);
	else
		return (1);
}

int	check_zero(char *arg, int argc)
{
	if (arg[0] == '0' && !(arg[1] >= '1' && arg[1] <= '9'))
		syscalls(0, argc, arg);
	else
	{
		if (ft_atoi(arg) == 0)
		{
			ft_putstr(ERROR);
			return (0);
		}
		else if (ft_check_max_u_int(arg))
			syscalls(ft_atoi(arg), argc, arg);
		else
			ft_putstr(ERROR);
	}
	return (0);
}
