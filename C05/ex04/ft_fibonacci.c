/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 21:21:56 by fkia              #+#    #+#             */
/*   Updated: 2025/08/20 12:52:07 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include<unistd.h>

// void ft_putchar(char c) 
// {
//     write(1, &c, 1);
// }
// void ft_putnbr(int nb) {
//     if (nb < 0) {
//         ft_putchar('-');
//         nb = -nb;
//     }

//     if (nb >= 10) {
//         ft_putnbr(nb / 10);
//     }

//     ft_putchar(nb % 10 + '0');
// }

int	ft_fibonacci(int index)
{
	int	result;

	result = 0;
	if (index < 0)
		return (-1);
	if (index == 0)
		result = 0;
	if (index == 1)
		result = 1;
	if (index >= 2)
	{
		result = ft_fibonacci(index - 1) + ft_fibonacci(index - 2);
	}
	return (result);
}

// int	main(void)
// {
// 	int	nb;

// 	nb = 4;
// 	nb = ft_fibonacci(nb);
// 	ft_putnbr(nb);
// 	return (0);
// }