#include <stdio.h>
#include <unistd.h>

int main() {
int number = 42;
int *ptr ;
	ptr= &number;
	char buffer[50];

// unsigned long 
int len = sprintf(buffer, "%lu", (unsigned long)ptr);
write(1, buffer, len);
write(1, "\n", 1);

return 0;
}




/* 
int main(void){
	char a='4';
	char *p;
	*p = &a;

	write(1, &a, 1);
	write( 1, "\n go_on..................... \n" , 31);
	write(1, &p, 1);
	return (0);
}*/