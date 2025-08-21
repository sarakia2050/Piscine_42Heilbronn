/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_arguments.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 22:44:29 by fkia              #+#    #+#             */
/*   Updated: 2025/08/10 23:56:26 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int main(int argc , char* argv[])
{
	int i;
	char *arr;
	// char array[];
	i=0;
	arr = argv[1];

	if(argc != 2){
		printf("Eror");
	}
	else{
		while(arr[i]!=0){
			if(arr[i] == 32){
				i++;
				continue;
			}
			write(1, &arr[i], 1);
			i++;
		}
	}
	// for(i=0; i<argc ; i++)
	// {
	// 	printf("argv[%d] :%s\n",i,argv[i]);
		
	// }
//////////////////////////////////////////////
	// 	for(i=0; i<argc ; i++)
	// {
	// 			if(argv[i]==32)
	// 			{
	// 			continue;
	// 			}
	// 			else {
	// 		printf("argv[%d] :%s\n",i,argv[i]);
	// 			}
	
	// }
	//////////////////////////////////////////
	return 0;
}