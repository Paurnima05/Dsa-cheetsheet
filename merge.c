#include <stdio.h>
// Function to merge two sorted halves
void merge(int arr[], int low, int mid, int high) {
    int temp[100];  // temporary array to store merged elements
    int i = low, j = mid + 1, k = 0;
    // Compare and merge both halves
    while (i <= mid && j <= high) {
        if (arr[i] <= arr[j])
            temp[k++] = arr[i++];  // pick from left half
        else
            temp[k++] = arr[j++];  // pick from right half
    }
    // Copy remaining elements from left half, if any
    while (i <= mid)
        temp[k++] = arr[i++];
    // Copy remaining elements from right half, if any
    while (j <= high)
        temp[k++] = arr[j++];
    // Copy sorted elements back to the original array
    for (i = low, k = 0; i <= high; i++, k++)
        arr[i] = temp[k];
}
// Recursive Merge Sort function
void mergeSort(int arr[], int low, int high) {
    if (low < high) {
        int mid = (low + high) / 2;  // middle index
        mergeSort(arr, low, mid);     // sort left half
        mergeSort(arr, mid + 1, high); // sort right half
        merge(arr, low, mid, high);   // merge both halves
    }
}
int main() {
    int arr[100], n;
    printf("Enter array size: ");
    scanf("%d", &n);
    // Taking input for array
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("Original Array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    mergeSort(arr, 0, n - 1); // Function call
    printf("Sorted Array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
