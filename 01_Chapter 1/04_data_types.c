#include<stdio.h>
int main() {
    // int a;
    // a=1;

    int a=1; //declaration and initialization in a single line this works exactly as the above two lines


    //int takes 4 bytes(32 bits)

     // float b = 7.8;


    float b;
    b= 7.8 ; // float is used to store decimal values. Float takes 4 bytes(32 bits)


    // char c = 'A';
     char c;
     c= a; // Only ' ' is used not " "  Char takes 1 byte(4 bites)



    printf("The value of a is %d\n",a);  // %d is the format specifier for integers
    printf("The value of b is %f\n",b);  // %f is the format specifier for float
    printf("The value of c is %c\n",c);  // %c is the format specifier for characters

    return 0;
    }