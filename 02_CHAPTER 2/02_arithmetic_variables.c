#include <stdio.h>

int main() {
    int a =3;
    int b = 6;
    int c = a+b;
    int d = a-b;

    printf("The vaule of a is %d\nThe value of b is %d\nThe sum of a and b is %d\nThe value of a-b is %d\n",a,b,c,d);   

    //Modulus operator is used to get reminder
    printf("The value when a is divded by b is: %d\n",a%b);
    printf("The value when a is multiplied with b is %d\n",a*b);
    return 0;
}

/*
int a = 3;
int b = 4;

int z;
z = b*c // This is legal
b*c = z // This is illegal


% is the modular division operator
1. % returns remainder
2. Cannot be applied on float(-5%2=-1)
3. Sign means same as of numerator


int i = ab //Invalid
int i = a*b //Valid


There is no operator to perform exponentiation in C however we can use pow(x,y)
from <math.h>(more later).



*/