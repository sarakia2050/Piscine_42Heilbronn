#include <unistd.h>

void rush(int x, int y)
{
    char forward_slash;
    char backward_slash;
    char asterisk;
    char white_space;
    int i;
    int j;

    forward_slash = 47;
    backward_slash = 92;
    asterisk = 42;
    white_space = 32;
    i = 0;
    j = 0;
    /**
            write(1, &forward_slash, 1);
            while(i<(x-2))
            {
                write(1, &asterisk, 1);
                i++;
            }
           write(1, &backward_slash, 1);
     */

    // x=5
    // y=3

    while (i < x)
    {
        j = 0;
        while (j < y)
        {
            if (i == 0 && j == 0)

            {
                write(1, &forward_slash, 1);
            }

            else if (i == x - 1 && j == 0)

            {
                write(1, &backward_slash, 1);
                //write(1, &%n, 10);
            }

            else if (i == 0 && j == y-1)

            {
                write(1, &backward_slash, 1);
            }

            else if (i == x - 1 && j == y - 1)
            {
                write(1, &forward_slash, 1);
            }

            
            
            write(1, &asterisk, 1);
            j++;


        }
        i++;
    }
}

int main()
{
    rush(5, 3);
    return (0);
}
