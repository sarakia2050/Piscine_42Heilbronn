/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 22:09:27 by fkia              #+#    #+#             */
/*   Updated: 2025/08/07 22:55:43 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
void ft_ultimate_div_mod(int *c, int *d)
{
	int div;
	int mod;

	div = *c / *d;
	mod = *c % *d;
	*c = div;
	*d = mod;
}
int main()
{
	int a = 3;
	int b = 5;
	ft_ultimate_div_mod(&a, &b);

	printf("div = %d, mod = %d ", a, b);

	
	return (0);
}
