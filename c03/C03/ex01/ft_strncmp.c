/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/16 23:17:12 by fkia              #+#    #+#             */
/*   Updated: 2025/08/17 21:30:56 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h> 
int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while ((s1[i] != '\0' || s2[i] != '\0') && i < n)
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}

// int main()
//  {
// char *a ="helao";
//  char *b ="helAo";

// int res = ft_strncmp(a, b  , 4);
// printf("Result: %d\n", res);

// return 0;
// }
