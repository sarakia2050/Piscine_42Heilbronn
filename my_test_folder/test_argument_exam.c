/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_argument_exam.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 10:08:41 by fkia              #+#    #+#             */
/*   Updated: 2025/08/08 10:47:59 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <unistd.h>
#include <stdio.h>

void ft_display(char str1, char str2)
{

	printf("The first argument is %c", str1);
	printf("The second argument is %c", str2);

	
}

int main(int argc, char **argv)
{
	if(argc == 3)
	{
		if (argv[1][1]=='\0' && argv[2][1]=='\0')
		{
			ft_display(argv[2][0], argv[3][0]);
		}
		
	}
	return (0);
}
