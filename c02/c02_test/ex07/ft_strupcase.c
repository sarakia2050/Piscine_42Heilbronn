/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 08:25:03 by fkia              #+#    #+#             */
/*   Updated: 2025/08/14 09:23:56 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char *ft_strupcase(char *str)
{
int i;
	i=0;
		
	while ((str[i] != '\0') )
	{
		if(  ( str[i] >= 97 && str[i] <= 122))
		{
		str[i]=str[i]-32;
		}

		else
		{
	    str[i];
		}

	i++;

     }
	return (str);

}

 int main(void)
 {
	char str[]="aliBaba";
	char *a;

	a = ft_strupcase(str);

	write ( 1, a, 7);
	write(1, "\n" ,1);
	return(0);
 }