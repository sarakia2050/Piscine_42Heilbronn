/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 12:53:31 by emuluget          #+#    #+#             */
/*   Updated: 2025/08/03 21:32:25 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);
/*
forward_slash = 47;
back_slash = 92;
asterisk = 42;
whitespace = 32;
newline = 10
*/

void	determine_character(int i, int j, int x, int y)
{
	if ((i == 0 && j == 0))
	{
		ft_putchar(47);
	}
	else if ((i == x - 1 && j == 0) || (i == 0 && j == y - 1))
	{
		ft_putchar(92);
	}
	else if ((i == 0 && j == 0) || (i == x - 1 && j == y - 1))
	{
		ft_putchar(47);
	}
	else if ((j == 0) || (j == y - 1))
	{
		ft_putchar(42);
	}
	else if ((i == 0) || (i == x - 1))
	{
		ft_putchar(42);
	}
	else
	{
		ft_putchar(32);
	}
}

void	rush(int x, int y)
{
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (i < x)
	{
		j = 0;
		while (j < y)
		{
			determine_character(i, j, x, y);
			j++;
		}
		ft_putchar(10);
		i++;
	}
}
