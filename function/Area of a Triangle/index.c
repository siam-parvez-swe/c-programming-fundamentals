#include <stdio.h>
double area(double l, double h)
{
    double result = l * h * 0.5;
    return result;
}
int main()
{
    double length, height;
    
    scanf("%lf %lf", &length, &height);
    double result = area(length, height);
    printf("The area of the triangle is: %lf\n", result);
    return 0;
}