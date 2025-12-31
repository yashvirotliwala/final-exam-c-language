#include <stdio.h>

int main() {
    int number;
    int factorial = 1;

    printf("Enter an integer: ");
    scanf("%d", &number);

    if (number < 0) {
        printf("its negative number...\n");
    } else {
        for (int i = 1; i <= number; i++) {
            factorial = factorial * i;
        }
        printf("Factorial is %d\n", factorial);
    }

    return 0;
}
