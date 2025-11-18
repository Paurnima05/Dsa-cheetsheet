#include <stdio.h>
 int binarySearch(int arr[], int size, int key);
 int main() {
    int arr[100], n, key, result;
    printf("Enter the number of elements : ");
    scanf("%d", &n);
    printf("Enter %d sorted elements:\n", n);
    int i = 0;
    while (i < n) {
        scanf("%d", &arr[i]);
        i++;
    }
    printf("Enter the element to search: ");
    scanf("%d", &key);
    result = binarySearch(arr, n, key);
    if (result != -1)
        printf("Element found at index %d.\n", result);
    else
        printf("Element not found in the array.\n");
    return 0;
 }
 int binarySearch(int arr[], int size, int key) {
    int low = 0, high = size - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == key)
            return mid;  
        else if (arr[mid] < key)
            low = mid + 1;  
        else
            high = mid - 1; 
    }
    return -1;  
}
