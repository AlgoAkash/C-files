#include <stdio.h>

int main() {
    float m1, m2, m3, avg;

    printf("Enter marks for 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    avg = (m1 + m2 + m3) / 3;

    printf("Average = %.2f\n", avg);

    if (avg >= 90)
        printf("Grade: A");
    else if (avg >= 80)
        printf("Grade: B");
    else if (avg >= 70)
        printf("Grade: C");
    else if (avg >= 60)
        printf("Grade: D");
    else if (avg >= 40)
        printf("Grade: E");
    else
        printf("Grade: F (Fail)");

    return 0;
}
