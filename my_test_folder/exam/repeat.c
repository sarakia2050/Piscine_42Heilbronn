/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   repeat.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 22:58:15 by fkia              #+#    #+#             */
/*   Updated: 2025/08/21 00:12:50 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int repeat(char c)
{
	int rn;
	if (c >= 'a' && c <= 'z')
		rn = c - 'a' ;
	else if (c <= 'A' && c <= 'Z')
		rn = c - 'A' ;
	else
		rn = 1;
	return (rn);
}

int main(int argc, char **argv)
{
	int rep;
	int i;
	int j;
	
	i = 0;

	if (argc == 2)
	{

		while (argv[1][i] != '\0')
		{
			rep = repeat(argv[1][i]);
			j =0;
			while (j <= rep)
			{
				write(1, &argv[1][i], 1);
				j++;
			}
			i++;
		}
	}

	return (0);
}