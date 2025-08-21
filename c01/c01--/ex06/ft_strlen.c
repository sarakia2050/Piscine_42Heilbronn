/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 23:35:34 by fkia              #+#    #+#             */
/*   Updated: 2025/08/06 23:59:24 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <unistd.h>
#include <stdio.h>

int ft_strlen(char *str)
{
	int i;
	
	i = 1;
	while(str[i] != '\0')
	{
		i++;	
	}
	
	return (i);
}

int main(void)
{
	char *string = "lool";
	int a;
	
	write(1 , string , 4);
	a = ft_strlen(string);
	write(1, "\n", 1);

	printf("%d" , a);
	return (0);
}
