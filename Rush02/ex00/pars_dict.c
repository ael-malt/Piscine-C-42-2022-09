/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pars_dict.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/01 17:00:13 by glpiriou          #+#    #+#             */
/*   Updated: 2022/10/02 23:28:40 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

char	*get_value(char *buf)
{
	int				i;
	char			*value;
	unsigned int	len;

	i = 0;
	while (buf[i] && buf[i] != ':')
		i++;
	i += 1;
	len = ft_strlen(&buf[i]);
	value = malloc(sizeof(char) * len + 1);
	if (!value)
		return (0);
	value = ft_strncpy(value, &buf[i], len + 1);
	return (value);
}

int	get_key(char *buf)
{
	unsigned int	key;
	char			*value;

	value = get_value(buf);
	if (!value)
		return (0);
	key = ft_atoi(buf);
	if (key >= 0 && key <= 9)
		tab[0][key] = value;
	else if (key >= 10 && key <= 19)
		tab[1][key % 10] = value;
	else if ((key >= 20 && key <= 90) && key % 10 == 0)
		tab[2][(key / 10) - 2] = value;
	else if (key == 100)
		tab[3][0] = value;
	else if (key == 1000)
		tab[3][1] = value;
	else if (key == 1000000)
		tab[3][2] = value;
	else if (key == 1000000000)
		tab[3][3] = value;
	return (1);
}

int	get_line(char *buf, int *index_ptr)
{
	int		i;
	char	*str;

	i = 0;
	*index_ptr = 0;
	while (buf[i] && buf[i] != '\n')
		i++;
	str = malloc(sizeof(char) * i + 1);
	if (!str)
		return (0);
	*index_ptr += i;
	ft_strncpy(str, buf, i + 1);
	if (check_key_len(buf))
		get_key(str);
	free(str);
	return (1);
}

int	pars_dict(char *buf, unsigned int nb)
{
	int		i;
	int		index;
	int		*index_ptr;
	int		final_size;
	char	*final_str;

	i = 0;
	index = 0;
	index_ptr = &index;
	while (buf[i])
	{
		get_line(&buf[i], index_ptr);
		i += index + 1;
	}
	final_size = 1;
	final_size = get_total_size(nb, final_size, tab);
	final_str = (char *)malloc(final_size);
	if (!final_str)
		return (0);
	print_num(nb, final_str, tab);
	ft_putstr(trim(final_str));
	ft_putstr("\n");
	free(final_str);
	free_tab(tab);
	return (1);
}

//int	check_valid_key(char *buf, unsigned int key)
//{
//	int	i;
//
//	i = 0;
//	if (buf[0] == '-')
//		return (0);
//	if (!check_dict_key(buf, key))
//		return (0);
//	return (1);
//}
//
//int	check_dict_key(char *buf)
//{
//	int	mod;
//
//	mod = key % 10;
//	if (key / 10 = 0 && mod == 0)
//		
//}
