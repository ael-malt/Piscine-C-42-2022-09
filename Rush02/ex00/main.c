/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/01 19:00:41 by glpiriou          #+#    #+#             */
/*   Updated: 2022/10/02 23:11:58 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush.h"

int	main(int argc, char **argv)
{
	if (argc == 2)
		check_zero(argv[1], argc);
	else if (argc == 3)
	{
		check_zero(argv[2], argc);
	}
	else
		ft_putstr(ERROR);
	return (0);
}
