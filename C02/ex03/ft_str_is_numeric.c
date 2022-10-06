/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/18 20:08:58 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/18 22:44:30 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '\0')
		return (1);
	else
	{
		while (str[i] != '\0')
		{
			if (!(str[i] >= 48 && str[i] <= 57))
				return (0);
			i++;
		}
	}
	return (1);
}

// int	main(void)
// {
// 	char	str[] = "";
// 	char	str1[] = "123";
// 	char	str2[] = "000";
// 	char	str3[] = "0 0";
// 	printf("Result: %d\n", ft_str_is_numeric(str));
// 	printf("Result: %d\n", ft_str_is_numeric(str1));
// 	printf("Result: %d\n", ft_str_is_numeric(str2));
// 	printf("Result: %d\n", ft_str_is_numeric(str3));
// }
