#include <stdio.h>

int main() {
    int n, i;
    int arr1[100], arr2[100];
    int *ptr1, *ptr2;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr1[i]);
    }

    ptr1 = &arr1[n - 1];
    ptr2 = arr2;

    for (i = 0; i < n; i++) {
        *ptr2 = *ptr1;
        ptr1--;
        ptr2++;
    }

    printf("\nElements of the second array (in reverse order):\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr2[i]);
    }

    return 0;
}
