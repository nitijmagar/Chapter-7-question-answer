// Function declaration
void calculate(int a, int b, int *sum, int *diff, int *prod);

int main() {
    int num1, num2;
    int sum, diff, prod;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Passing addresses (Pass by Reference)
    calculate(num1, num2, &sum, &diff, &prod);

    printf("Sum = %d\n", sum);
    printf("Difference = %d\n", diff);
    printf("Product = %d\n", prod);

    return 0;
}

// Function definition
void calculate(int a, int b, int *sum, int *diff, int *prod) {
    *sum = a + b;
    *diff = a - b;
    *prod = a * b;
}