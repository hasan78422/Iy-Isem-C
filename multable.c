#include <stdio.h>

int main() {
    int n;

    // Prompt the user for input
    printf("Enter a number to display its multiplication table: ");
    scanf("%d", &n);

    // Print the multiplication table
    printf("Multiplication Table of %d:\n", n);
    
     int i=1;
    for( i = 1; i <= 10; i++)
	 {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}
