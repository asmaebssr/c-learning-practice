#include <stdio.h>
#include <math.h>

int main() {
 
    double radius = 0.0;
    double area = 0.0;
    double surface_area = 0.0;
    double volume = 0.0;
    const double PI = 3.14159;

    printf("Enter the radius: ");
    scanf("%lf", &radius);

    area = PI * pow(radius, 2);
    printf("Area is: %.2lf\n", area);
    surface_area = 4 * area;
    printf("Surface area is: %.2lf\n", surface_area);
    volume = (4.0 / 3.0) * PI * pow(radius, 3);
    printf("Volume is: %.2lf", volume);


    return 0;
}