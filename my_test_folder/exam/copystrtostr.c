/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   copystrtostr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 17:46:55 by fkia              #+#    #+#             */
/*   Updated: 2025/08/20 22:57:34 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char *copystrtostr(char *dest, char *src)
{
	int	i;
	i = 0;
	while (src[i] != '\0')
	{
		dest[i]=src[i];
		i++;
	}
	dest[i]='\0';
	return(dest);
}

int main(void)
{
	char dest[]="kia";
	char src[] ="bia";
	
	printf("%s" , dest );
	copystrtostr(dest , src) ;
	printf("%s" , dest);

}