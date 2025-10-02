#include<stdio.h>

//Task 3

int main() {
	int num, num1, num2;
	
	printf("Enter a number: \n");
	scanf("%d", &num);
	
	num2 = num % 10;
	num1 = num;
	
	for (; num1 >= 10; num1 = num1 / 10);
	printf("num1 = %d \n", num1);
	printf("num2 = %d \n", num2);
	printf("Sum of first and last digit = %d", num1 + num2);
	return 0;
}
