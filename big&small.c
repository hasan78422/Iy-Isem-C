#include <stdio.h>

int main() {
    int num1, num2;

    // Prompt the user for input
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Determine the biggest and smallest number
    if (num1 > num2) {
        printf("Biggest number: %d\n", num1);
        printf("Smallest number: %d\n", num2);
    } else if (num2 > num1) {
        printf("Biggest number: %d\n", num2);
        printf("Smallest number: %d\n", num1);
    } else {
        printf("Both numbers are equal: %d\n", num1);
    }

    return 0;
}
