#include<unistd.h>

void ft_putchar(char ch)
{
	write (1, &ch, 1);
}

int main(void)
{
	char ch ='m';
	ft_putchar(ch);
	write(1,"\n" , 1);
	return(0);
}