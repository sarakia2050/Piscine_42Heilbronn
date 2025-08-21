/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 21:55:10 by fkia              #+#    #+#             */
/*   Updated: 2025/08/12 22:27:26 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
char *ft_strcpy(char *dest, char *src)
{
int i=
i=0;
while(src[i] !='\0')
{
dest[i]=src[i];
i++;
}
dest[i]='\0';
return (dest);
}

int main(void)
{
	char  dest[100];
	char *src="AliBaba";

char *a;
a=ft_strcpy(dest , src);
write ( 1, a, 7);
write(1, "\n" ,1);


	return (0);
}