#include <stdio.h>
#include <string.h>

int main() {
    int units;
    float charge = 0, fixedCharge = 0;
    char category[50];

    printf("Enter units consumed (bi-monthly): ");
    scanf("%d", &units);
    printf("Enter category (e.g., Domestic, Hut, PublicWorship): ");
    scanf("%s", category);

    if (strcmp(category, "Domestic") == 0) {
        if (units <= 100) {
            charge = units * 2.50;
            fixedCharge = 30;
        } else if (units <= 200) {
            charge = units * 2.75;
            fixedCharge = 30;
        } else if (units <= 500) {
            charge = units * 5.00;
            fixedCharge = 40;
        } else {
            if (units <= 100) charge = units * 4.00;
            else if (units <= 200) charge = units * 4.50;
            else if (units <= 500) charge = units * 6.00;
            else charge = units * 8.00;
            fixedCharge = 50;
        }
    } else if (strcmp(category, "Hut") == 0) {
        charge = units * 4.95;
        fixedCharge = 0; // Govt subsidized
    } else if (strcmp(category, "PublicWorship") == 0) {
        if (units <= 120) {
            charge = units * 5.75;
            fixedCharge = 120;
        } else {
            charge = units * 5.75;
            fixedCharge = 120;
        }
    } else {
        printf("Invalid category entered.\n");
        return 1;
    }

    float total = charge + fixedCharge;
    printf("Energy Charges: Rs.%.2f\n", charge);
    printf("Fixed Charges: Rs.%.2f\n", fixedCharge);
    printf("Total Bill Amount: Rs.%.2f\n", total);
    
    return 0;
}
