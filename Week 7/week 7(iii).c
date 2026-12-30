#include <stdio.h>
#define PI 3.14
#define LENGTH 10
#define BREADTH 5
int main()
{
    float radius, area, perimeter;
    printf("Enter the radius of circle: ");
    scanf("%f", &radius);
    area = PI * radius * radius;
    perimeter = 2 * (LENGTH + BREADTH);
    printf("\nArea of circle = %.2f", area);
    printf("\nPerimeter of rectangle = %.2f", perimeter);
    return 0;
}