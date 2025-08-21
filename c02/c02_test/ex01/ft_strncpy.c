/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 13:28:18 by fkia              #+#    #+#             */
/*   Updated: 2025/08/13 13:58:31 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char *ft_strncpy(char *dest, char *src, unsigned int n)
{
	int	i;
	i= 0;
	while(i<n)
	{
		dest[i] = src [i];
		i++;
	}
	dest[i] ='\n';
	return(dest);
}

int main(void)
{
	char *src ="AliBaba";
	char dest[100] ;
	int n;
	n=3;
	char *a ;
	a=ft_strncpy (dest ,src ,n);
	write(1, a , 4);
	write(1 , " \n" , 1);
}