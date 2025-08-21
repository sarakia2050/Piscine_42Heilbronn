/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_a_find.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 16:10:55 by fkia              #+#    #+#             */
/*   Updated: 2025/08/20 16:37:27 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

// int main (int argc , char **argv)
// {
// 	if (argc != 2)
// 		write(1,"\n" , 1);
		
// 		else
// 		{
// 			while ( *argv[1])
// 			{
// 				if (*argv[1]=='a')
// 				{
// 					write (1,"a" , 1);
				
// 				}
// 				argv[1]++;
// 			}
// 			write(1,"\n" , 1);
// 		}
// }

int main(int argc , char **argv)
{
	int i ;
	
	i = 0;
	if (argc != 2)
		write(1 , "\n" , 1);
		else 
		{
			while(argv[1][i] != '\0')
			{
				if(argv[1][i]=='a')
				{
				write(1 , "a" , 1);
				}
				i++;
			}
		}
		write(1 , "\n" , 1);
		return (0);
}