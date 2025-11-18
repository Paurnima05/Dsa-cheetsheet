#include <stdio.h>
void selection_sort(int arr[], int n) {
    for (int pass = 1; pass <= n; pass++) {
        int min_idx = pass; // assume the first element of this pass is the smallest
        for (int i = pass + 1; i <= n; i++) {
            if (arr[i - 1] < arr[min_idx - 1]) { // check if current element is smaller
                min_idx = i; // update min index if smaller element found
            }
        }
        // swap if smallest element is not already in correct position
        if (min_idx != pass) {
            int temp = arr[pass - 1];
            arr[pass - 1] = arr[min_idx - 1];
            arr[min_idx - 1] = temp;
        }
    }
}
int main() {
    int n, arr[50]; // assuming max 50 elements
    printf("Enter array size: ");
    scanf("%d", &n);
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    selection_sort(arr, n); // function call
    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
