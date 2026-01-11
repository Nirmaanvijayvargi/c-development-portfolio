#include <stdio.h>

int main() {
    float c;
    float f;

    printf("Enter the value of temperature in celcius:");
    scanf("%f",&c);
   
    f=((1.8)*c) + 32;
    printf("The value of temperature in farenheit scale is %f",f);
    
    return 0;
}

