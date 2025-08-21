/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 13:44:38 by fkia              #+#    #+#             */
/*   Updated: 2025/08/18 17:30:03 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
//int -> char example: int i = 5 -> char f = i + '0'

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	char	c;

	if (nb == -2147483648)
	{
		ft_putchar('-');
		ft_putchar('2');
		nb = 147483648;
	}
	else if (nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
	}
	if (nb > 9)
	{
		ft_putnbr(nb / 10);
		ft_putnbr(nb % 10);
	}
	else if (nb <= 9)
	{
		c = nb + '0';
		ft_putchar(c);
	}
}
//////////////////////////////////////
// int i;

// i=0;
// char *number[20];
// char modul;
// while (nb/10 != 0)
// {
// 	modul = (nb%10) + '0';

// 	write(1 , '\n' ,1);
// 	write(1, &modul , 1);
// 	nb/=10;
// 	//write(1,number ,1);
// 	i++;
// 	write(1, &i,1);
// }
// ///////////////////////////////
// int main()
// {
// 	int nb=-2147483648;
//     ft_putnbr(nb);
//     return(0);
// }
