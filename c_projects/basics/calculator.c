#include <stdio.h>
#include <string.h>

float add(float a, float b) {
	return a+b;
}

float subtract(float a, float b) {
	return a-b;
}

float multiply(float a, float b) {
	return a*b;
}

float divide(float a, float b) {
	return a/b;
}

int mod(int a, int b) {
	return (int)a%(int)b;
}


int main() {
	while(1){
	float num1, num2;
	char input[20];
	char op;
	float result;
	int intResult;

	printf("Enter first number (or q to quit): ");
	scanf("%s", input);
	if (strcmp(input, "q") == 0) {
    		printf("Goodbye!\n");
    		return 0;
	}
	sscanf(input, "%f", &num1);

	printf("Enter operator (+,-,*,/,%%): ");
	scanf(" %c", &op);

	printf("Enter second number: ");
	scanf("%f", &num2);


	if ((op == '/' || op == '%') && num2 == 0) {
		printf("Cannot divide by zero\n");
		continue;
	}

	if (op == '+') {
		result = add(num1,num2);
	}
	else if (op == '-') {
        	result = subtract(num1, num2);
    	}
    	else if (op == '*') {
        	result = multiply(num1, num2);
    	}
    	else if (op == '/') {
        	result = divide(num1, num2);
    	}
	else if (op == '%') {
		intResult = mod(num1, num2);
		printf("Result: %d\n", intResult);
		continue;
	}
    	else {
        	printf("Invalid operator\n");
      		continue;
    	}

	printf("Result: %.2f\n", result);

    	
	}
	return 0;
}
