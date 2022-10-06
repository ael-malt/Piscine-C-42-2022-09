/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-malt <ael-malt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/19 11:50:07 by ael-malt          #+#    #+#             */
/*   Updated: 2022/09/19 13:25:19 by ael-malt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	is_alpha(char *str)
{
	if (!((str[0] >= 65 && str[0] <= 90)
			|| (str[0] >= 97 && str[0] <= 122)))
		return (0);
	return (1);
}

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] >= 65 && str[i] <= 90))
		{
			str[i] = str[i] + 32;
		}
		i++;
	}
	if (is_alpha(&str[0]))
		str[0] = str[0] - 32;
	return (str);
}

int	is_numeric(char *str)
{
	if (!(str[0] >= 48 && str[0] <= 57))
		return (0);
	return (1);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '\0')
		return (str);
	else
	{
		ft_strlowcase(str);
		while (str[i] != '\0')
		{
			if ((str[i] >= 97 && str[i] <= 122) && (!is_alpha(&str[i - 1]))
				&& (!is_numeric(&str[i - 1])))
			{
				str[i] = str[i] - 32;
			}	
			i++;
		}
	}
	return (str);
}

// int	main (void)
// {
// 	char	str1[] = "UPPERCASE WORDS";
// 	char	str2[] = "4lfa num3r1c w0rd5";
// 	char	str3[] = "weird-spacing|between=words";
// 	char	str4[] = "))even{{weirder}}spacing((";

// 	printf("Should capitalize: %s\n", (ft_strcapitalize(str1)));
// 	printf("Should capitalize: %s\n", (ft_strcapitalize(str2)));
// 	printf("Should capitalize: %s\n", (ft_strcapitalize(str3)));
// 	printf("Should capitalize: %s\n", (ft_strcapitalize(str4)));
// }
