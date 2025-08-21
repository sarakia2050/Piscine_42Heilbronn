/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exam01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 21:44:35 by fkia              #+#    #+#             */
/*   Updated: 2025/08/14 22:00:25 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void ft_mul_exam(int *ptr , int number)
{
	*ptr=(*ptr) * number ;
}

int main(void)
{
	int i;
	int *ptr;
	int number;

	i = 2;
	number=3;
	ptr = &i;
ft_mul_exam(ptr , number);
	printf("%d", *ptr);
}