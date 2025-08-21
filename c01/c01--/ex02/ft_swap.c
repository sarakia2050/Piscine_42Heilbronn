/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 20:00:05 by fkia              #+#    #+#             */
/*   Updated: 2025/08/05 20:09:49 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void ft_swap(int *a, int *b)
{
	int temp=*a;
	*a=*b;
	*b=temp;
}

int main()
{
	int a=5;
	int b=10;

		printf("a before : %d\n", a);
			printf("b before : %d\n", b);
	ft_swap(&a,&b);
	printf("a after : %d\n", a);
			printf("b after: %d\n", b);

}