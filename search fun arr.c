int searchNumber(int arr[], int n, int num) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == num)
            return i; 
    }
    return -1; 
}

int main() {
    int n, num, result;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &num);

    result = searchNumber(arr, n, num);

    if (result != -1)
        printf("Number found at position %d\n", result + 1);
           else
        printf("Number not found in array\n");

    return 0;
}

