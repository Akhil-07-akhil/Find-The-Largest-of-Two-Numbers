#include <stdio.h>

int main(void)
{
    double first, second;

    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &first, &second) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    if (first > second) {
        printf("Largest number: %.2f\n", first);
    } else if (second > first) {
        printf("Largest number: %.2f\n", second);
    } else {
        printf("Both numbers are equal.\n");
    }

    return 0;
}