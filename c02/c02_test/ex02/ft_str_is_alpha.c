/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 14:32:28 by fkia              #+#    #+#             */
/*   Updated: 2025/08/14 08:57:46 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int ft_str_is_alpha(char *str)
{
	int i;
	i=0;
	int j;
	j=1;
	
	while ((str[i] != '\0') )
	{
		if( ( str[i] >= 65 && str[i]<= 90) ||  ( str[i] >= 97 && str[i] <= 122))
		{
		j=1;
		}

		else
		{
		j=0;
		 return (j);
		}

	i++;

     }
	return (j);
	}

// {
// 	while (*str)
// 	{
// 		if ((*str >= 'A' && *str <= 'Z') || (*str >= 'a' && *str <= 'z'))
// 		{
// 			str++;
// 		}
// 		else
// 		{
// 			return (0);
// 		}
// 	}
// 	return (1);
// }




 int main(void)
 {
	char *str;
	str="AliBaba2";
	int a ,b ,c ;
	b='1';
	c='0';
	a = ft_str_is_alpha(str);
	if (a==1)
	{
	write(1,&b,1);
	}
	else
	{
	write (1,&c,1);
	}
	return(0);
 }
