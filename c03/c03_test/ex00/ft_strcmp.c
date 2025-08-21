/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 14:46:48 by fkia              #+#    #+#             */
/*   Updated: 2025/08/17 20:28:29 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include<unistd.h>
// #include<stdio.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] != '\0' || s2[i] != '\0')
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}

// int main(void)
// {
// 	printf( "%d\n" , ft_strcmp("abc" , "abc"));
// write(1, "\n" , 1);
// 	printf("%d\n" , ft_strcmp("abc" , "abd"));
// 	write(1, "\n" , 1);
// 	printf("%d\n" , ft_strcmp("abd" , "abc"));
// 	write(1, "\n" , 1);
// 	printf("%d\n" , ft_strcmp("abc" , "ab"));
// 	write(1, "\n" , 1);
// 	printf("%d\n" , ft_strcmp("ab" , "abc"));
// }
