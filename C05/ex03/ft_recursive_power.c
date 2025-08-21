/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 16:55:50 by fkia              #+#    #+#             */
/*   Updated: 2025/08/19 21:48:56 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <unistd.h>
// int ft_recursive_power(int nb, int power)
// {
// 	int result;
// 	while(power>=1)
// 		result =nb*ft_recursive_power( nb,  (power-1));
// 	return (result);
// }
////////////////////////////////////////////////////////////////
int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
	{
		return (0);
	}
	else if (power == 0)
	{
		if (nb == 0)
		{
			return (1);
		}
		return (1);
	}
	else
	{
		return (nb * (ft_recursive_power(nb, power - 1)));
	}
}

// int main(void)
// {

// 	int result = ft_recursive_power(2,3);
// 	char	result1 = result+'0';
// 	write (1 , &result1 ,1);
// 	return(0);
// }
