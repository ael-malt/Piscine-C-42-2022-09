/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   syscalls.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/01 18:31:12 by glpiriou          #+#    #+#             */
/*   Updated: 2022/10/02 23:41:55 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

int	syscalls(unsigned int nb, int argc, char *argv)
{
	(void) argc;
	(void) argv;
	int		fd;
	int		ret;
	char	buf[BUF_SIZE + 1];

		fd = open("numbers.dict", O_RDONLY);

	if (fd == -1)
	{
		ft_putstr(ERROR);
		return (1);
	}
	while ((ret = read(fd, buf, BUF_SIZE)))
	{
		if (ret == -1)
		{
			ft_putstr(ERROR);
			return (1);
		}
		buf[ret] = '\0';
	}
	pars_dict(buf, nb);
	if (close(fd) == -1)
	{	
		ft_putstr(ERROR);
		return (1);
	}
	return (0);
}
