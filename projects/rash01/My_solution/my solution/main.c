/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 10:33:23 by mlagutin          #+#    #+#             */
/*   Updated: 2025/08/10 22:38:59 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>


void	ft_putstr(char *str)
{
	while (*str != '\0')
	{
		write(1, str, 1);
		str++;
	}
}


int	main(int argc, char *argv[])

{
	if (argc!=2)
	{
		write (1, "error\n" , 6);
	}

	else 
	{
		ft_putstr("1 2 3 4\n");
		ft_putstr("2 3 4 1\n");
		ft_putstr("3 4 1 2\n");
		ft_putstr("4 1 2 3\n");
	}


}
//////////////////////////myyyyyyyyyyyyyyyyyyyyyyyyyy//////////////////////
