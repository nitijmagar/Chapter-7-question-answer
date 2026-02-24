// Function declaration
int fibonacci(int n);

int main() {
    int n, result;

    printf("Enter the position (n) in Fibonacci series: ");
    scanf("%d", &n);

    result = fibonacci(n);  // Function call

    printf("Fibonacci number at position %d is %d", n, result);

    return 0;
}

// Recursive function definition
int fibonacci(int n) {
    if(n == 0)
        return 0;
    else if(n == 1)
        return 1;
    else
        return fibonacci(n-1) + fibonacci(n-2);
}