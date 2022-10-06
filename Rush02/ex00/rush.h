/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/01 16:52:58 by glpiriou          #+#    #+#             */
/*   Updated: 2022/10/02 23:29:34 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH_H
# define RUSH_H

# include <unistd.h>
# include <fcntl.h>
# include <stdlib.h>
# include <stdio.h>

# define BUF_SIZE 4096
# define DICT_ERROR "Dict Error\n"
# define ERROR "Error\n"

static char *tab[4][10];

// CORE
int	syscalls(unsigned int nb, int argc, char *argv);
int	pars_dict(char *buf, unsigned int nb);

// UTILS
int	ft_strlen(char *str);
void	ft_putstr(char *str);
char	*ft_strncpy(char *dest, char *src, int size);
int	skip_whitespaces(char *buf);

// UTILS2
int		check_key_len(char *buf);
unsigned int	ft_atoi(char *str);
unsigned int	ft_intlen(unsigned int nb);
unsigned int	ft_power(unsigned int nb, int power);
void		print_num(unsigned int nb, char *final_str, char *tab[4][10]);
void		print_tab(char *tab[4][10]);
void		free_tab(char *tab[4][10]);

// UTILS3
int	get_size(unsigned int nb);
int	get_pos(unsigned int nb);
char	*ft_strncat(char *dest, char *src, unsigned int nb);
int	get_total_size(unsigned int nb, int final_size, char *tab[4][10]);
void	free_bloc(char *tab[4][10], int i, int size);

// UTILS4
char	*trim(char *str);
char	*trim_first_space(char *str);
int	check_str_int_len(char *arg);
int	ft_check_max_u_int(char *arg);
int	check_zero(char *arg, int argc);
#endif
