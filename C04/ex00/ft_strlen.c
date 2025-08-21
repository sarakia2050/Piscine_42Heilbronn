/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 11:16:02 by fkia              #+#    #+#             */
/*   Updated: 2025/08/18 12:40:42 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <unistd.h>
int	ft_strlen(char *str)
{
	int	i ;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

// int main(void)
// {
// 	char *ch = "aliBaba";
// 	int n=ft_strlen(ch);
// 	char c = n + '0';
// 	write(1, &c ,1);
// 	write (1," \n" ,1 );
// 	return(0);
	// }
// int main(void)
// {
// 	int n='9';
// write (1, &n ,1);
// return (0);
// }