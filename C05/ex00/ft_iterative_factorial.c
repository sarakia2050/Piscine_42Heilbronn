/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 21:44:03 by fkia              #+#    #+#             */
/*   Updated: 2025/08/19 21:58:09 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
int	ft_iterative_factorial(int nb)
{
	int	result ;

	result = 1;
	if (nb < 0)
		return (0);
	while (nb > 0)
	{
		result *= (nb);
		nb--;
	}
	return (result);
}

// int main(void)
// {
// printf(" factoriel : %d" , ft_iterative_factorial(3));
// 	return(0);
// }