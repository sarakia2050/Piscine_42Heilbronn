/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmanani <jmanani@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 22:17:28 by jmanani           #+#    #+#             */
/*   Updated: 2025/08/08 19:04:58 by jmanani          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strcapitalize(char *str)
{
	int	start;
	int	prev;

	start = 0;
	while (str[start] != '\0')
	{
		prev = start - 1;
		if ((start == 0) && (str[start] >= 97 && str[start] <= 122))
			str[start] = str[start] - 32;
		else
		{
			if (((str[prev] == ' ') || (str[prev] == '+') || (str[prev] == '-'))
				&& (str[start] >= 97 && str[start] <= 122))
				str[start] = str[start] - 32;
			else if ((str[prev] >= 65 && str[prev] <= 90) || (str[prev] >= 97
					&& str[prev] <= 122))
			{
				if (str[start] >= 65 && str[start] <= 90)
					str[start] = str[start] + 32;
			}
		}
		start++;
	}
	return (str);
}
