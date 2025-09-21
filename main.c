#include <stdlib.h>
#include <stdio.h>
// #include <math.h>

double radius;




int main(){

printf("hey enter a radius\n");
scanf("%lf", &radius);

printf("this is your radius %.4lf\n",radius);
getchar();


double surfaceArea = 4*3.14159*radius * radius;

printf("this is your surface area of the radius %.4lf\n ", surfaceArea);



}