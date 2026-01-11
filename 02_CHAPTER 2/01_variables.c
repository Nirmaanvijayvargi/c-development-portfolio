#include <stdio.h>

int main()
{
    int i = 10;
    int j = i;

    int a = 1, b = 2, c = 3, d = 4;
    // Many variables can be defined in a single line as well.

    int j1 = (a - j + c);
    printf("The value of j1 is %d\n", j1);

    //%d is called format specifier. %d is for int, %f is for float, %s is for string and %c is for character
    printf("The value of i is %d and of j is %d\n", i, j);
    printf("The value of a is %d and of b is %d\n", a, b);
    printf("The value of c is %d and of d is %d\n", c, d); // ALT+SHIFT+DOWNARROW WILL REPLICATE THE LINE DOWNWARDS
    return 0;
}

/* Invalid: If any of the variables are used before declaring
Float b = a+3
Float a = 1.1*/

// Valid: Assigning same value for multiple variables

/* This can also be done

int a,b,c,d;
int a=b=c=d=30;
*/
