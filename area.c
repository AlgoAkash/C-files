#include <stdio.h>
int main()
{
    int r;
    float PI,area;
    PI = 3.14;
    printf("Enter radius of circle\n");
    scanf("%d",&r);
    area = PI*r*r;
    printf("Area: %.2f",area);
    return 0;
}
//code will calc area of circle using radius provided by user