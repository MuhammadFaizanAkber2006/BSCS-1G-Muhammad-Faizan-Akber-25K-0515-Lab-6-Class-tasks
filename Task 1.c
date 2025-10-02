#include <stdio.h>

// Task 1

int main() {
    int n;
    int i;

    printf("Enter an integer to print numbers in reverse: ");
    scanf("%d", &n);
    printf("Natural numbers in reverse from %d to 1:\n", n);
    for (i = n; i >= 1; i--) {
        printf("%d\n", i);
    }

    return 0;
}
	
