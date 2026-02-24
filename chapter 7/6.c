// Function declaration
void replaceNegativeWithZero(int arr[], int size);

int main() {
    int arr[6] = {5, -3, 8, -1, 0, -7};
    int i;

    printf("Before replacing:\n");
    for(i = 0; i < 6; i++)
        printf("%d ", arr[i]);
    printf("\n");

    // Function call
    replaceNegativeWithZero(arr, 6);

    printf("After replacing:\n");
    for(i = 0; i < 6; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}

// Function definition
void replaceNegativeWithZero(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        if(arr[i] < 0)
            arr[i] = 0;
    }
}