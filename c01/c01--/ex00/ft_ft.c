/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ft.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:ft_div_mod.c       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 10:43:54 by fkia              #+#    #+#             */
/*   Updated: 2025/08/04 11:04:30 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

void ft_ft(int *nbr)
{
	*nbr = 42;
}

int main(void)
{
	int a = 2;
	printf("before : %d\n", a);
	ft_ft(&a);
	printf("after : %d\n", a);
	return 0;
}