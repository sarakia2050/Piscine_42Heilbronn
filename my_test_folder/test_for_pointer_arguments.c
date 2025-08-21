/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_for_pointer_arguments.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 10:08:41 by fkia              #+#    #+#             */
/*   Updated: 2025/08/07 10:39:31 by fkia             ###   ########.fr       */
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

int main(int argc, char **str)
{
	//char *string = "lool";
	//int a;
	
	// write(1 , str , argc);
	// a = ft_strlen(str);
	// write(1, "\n", 1);


	printf("%d" , str[5][0]);
	return (0);
}
