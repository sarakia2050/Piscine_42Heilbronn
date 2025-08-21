/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 14:34:55 by fkia              #+#    #+#             */
/*   Updated: 2025/08/20 15:15:27 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include<unistd.h>

// void ft_putchar(char c) 
//  {
//      write(1, &c, 1);
//  }
//    void ft_putnbr(int nb) {
//      if (nb < 0) {
//          ft_putchar('-');
//          nb = -nb;
//      }

//      if (nb >= 10) {
//          ft_putnbr(nb / 10);
//      }

//      ft_putchar(nb % 10 + '0');
//  }

int	ft_sqrt(int nb)
{
	int	i;
	int	result ;

	i = 1;
	result = 1;
	while (i <= nb)
	{
		if (i * i == nb)
		{
			result = i;
			return (result);
		}
		i++;
	}
	return (0);
}

// int main(void)
// {
// 	int k;
// 	k=64;
// 	int answer=ft_sqrt(k);
// 	ft_putnbr(answer);
// 	write(1, "\n" , 1);
// 	return(0);
// }