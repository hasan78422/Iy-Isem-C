#include <stdio.h>

int main() {
    int num1, num2, num3;

    // Prompt the user for input
    printf("Enter three numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    // Find the biggest number using the conditional operator
    int biggest = (num1 > num2) ? (num1 > num3 ? num1 : num3) : (num2 > num3 ? num2 : num3);

    // Find the smallest number using the conditional operator
    int smallest = (num1 < num2) ? (num1 < num3 ? num1 : num3) : (num2 < num3 ? num2 : num3);

    // Output the results
    printf("Biggest number: %d\n", biggest);
    printf("Smallest number: %d\n", smallest);

    return 0;
}
