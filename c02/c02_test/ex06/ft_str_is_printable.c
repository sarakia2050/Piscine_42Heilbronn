/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 22:20:06 by fkia              #+#    #+#             */
/*   Updated: 2025/08/14 07:58:17 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <ctype.h>


int ft_str_is_printable(char *str)
{
	int	i ;
	i = 0 ;

	int	j ;
	j = 1 ;
		while( str[i]  != '\0')
	{
		if ( str[i] >= ' ' && str[i]<= '~')
		{
			j=1;
		}
		else
		{
			j = 0 ;
			return( j )	;
		}
		i++;
	}
	return (j);
	}

int	main(void)
{
	char	*str;

	str="AliBaba2";
	int a ,b ,c ;

	b= '1';
	c= '0';
	a = ft_str_is_printable(str);
	if (a==1)
	{
		write(1,&b,1);
	}
	else
	{
		write (1, &c ,1);
	}
		return(0);
}