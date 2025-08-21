/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 10:47:45 by fkia              #+#    #+#             */
/*   Updated: 2025/08/19 15:24:40 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<unistd.h>

int	main(int argc, char **argv)
{
	int	nb;
	int	i;

	nb = 1;
	i = 0;
	if (argc >= 2)
	{
		while (nb < argc)
		{
			while (argv[nb][i])
			{
				write (1, &argv[nb][i], 1);
				i++;
			}
			nb++;
			i = 0;
			write (1, "\n", 1);
		}
	}
	return (0);
}
