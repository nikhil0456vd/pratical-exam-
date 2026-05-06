#include <stdio.h>

int main() {
    int n, i;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    int arr[n];
    int *ptr = arr; 
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", (ptr + i));
    }
    printf("\nSquares of the elements are:\n");
        int value = *(ptr);
        int square = value * value;
        printf("%d ", square);
    
    printf("\n");

    return 0;
}
