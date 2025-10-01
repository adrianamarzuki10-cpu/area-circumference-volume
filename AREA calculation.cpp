#include <stdio.h>
#include <math.h>

double area(int r)
{
    return M_PI * pow((double)r, 2.0);
}

double circumference(int r)
{
    return 2.0 * M_PI * (double)r;
}

double volume(int r)
{
    return (double)4 / (double)3 * M_PI * pow((double)r, 3.0);
}

int main()
{
    int radius;

    printf("Radius Value:\t");
    scanf("%d", &radius);

    printf("\tArea: %lf\n", area(radius));

    printf("\tCircumference: %lf\n", circumference(radius));

    double result = volume(radius);
    printf("\tVolume: %lf\n", result);

    return 0;
}