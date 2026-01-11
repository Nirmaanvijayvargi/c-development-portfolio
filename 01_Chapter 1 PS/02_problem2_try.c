


#include <stdio.h>
int main() {
    int radius, height;
    float area,volume;

    printf("enter radius:\n");
    scanf("%d",& radius);

    printf("enter height:\n");
    scanf("%d",& height);

    area=3.14*radius*radius;
    volume=3.14*radius*radius*height;
    printf("The value of area of the circle with radius %d is %f\n", radius, area);
    printf("The value of volume of cylinder with radius %d, height %d is %f",radius,height,volume);
    return 0;
}