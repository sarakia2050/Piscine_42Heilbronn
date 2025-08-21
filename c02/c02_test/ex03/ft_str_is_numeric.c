/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 20:36:26 by fkia              #+#    #+#             */
/*   Updated: 2025/08/13 21:08:43 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int ft_str_is_numeric(char *str)
{
	int i;
	i=0;
	int j;
	j=1;
	
	while ((str[i] != '\0') )
	{
		if( ( str[i] <= 65 || str[i] >= 122) || (str[i]>=90 && str[i]<=97))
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

	 int main(void)
 {
	char *str;
	str="2299999";
	int a ,b ,c ;
	b='1';
	c='0';
	a = ft_str_is_numeric(str);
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

