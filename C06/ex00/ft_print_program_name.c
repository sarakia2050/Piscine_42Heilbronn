/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_program_name.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 10:14:16 by fkia              #+#    #+#             */
/*   Updated: 2025/08/19 15:32:32 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<unistd.h>
// void ft_print_program_name()
// {

// }
// int main()
// {
// 	//char name_progrom ="ft_print_program_name";
// 	write (1 , "ft_print_program_name\n" , 22);
// 	return(0);
// }

int	main(int argc, char **argv)
{
	int	i;

	i = argc;
	i = 0;
	while (argv[0][i] != '\0')
	{
		write(1, &argv[0][i], 1);
		i++;
	}
	write (1, "\n", 1);
	return (0);
}
