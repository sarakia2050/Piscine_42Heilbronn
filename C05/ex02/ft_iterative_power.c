/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 15:57:15 by fkia              #+#    #+#             */
/*   Updated: 2025/08/19 21:35:14 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include<unistd.h>
int	ft_iterative_power(int nb, int power)
{
	int	nb_power ;

	nb_power = 1;
	if (power < 0)
		return (0);
	if (nb == 0 && power == 0)
		return (1);
	while (power >= 1)
	{
		nb_power *= nb;
		power--;
	}
	return (nb_power);
}

// int main(void)
// {
// 	int result = ft_iterative_power(2,3);
// 	char	result1 = result+'0';
// 	write (1 , &result1 ,1);
// 	return(0);
// }