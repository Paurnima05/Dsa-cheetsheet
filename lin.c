#include <stdio.h>
 int linearSearch(int arr[], int size, int key);
 int main() {
    int arr[100], n, key, result;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    printf("Enter %d elements:\n", n);
    int i = 0;
    while (i < n) {
        scanf("%d", &arr[i]);
        i++;
    }
    printf("Enter the element to search: ");
    scanf("%d", &key);
    result = linearSearch(arr, n, key);
    if (result != -1)
        printf("Element found at index %d.\n", result);
    else
        printf("Element not found in the array.\n");
    return 0;
 }
 int linearSearch(int arr[], int size, int key) {
    int i = 0;
    while (i < size) {
        if (arr[i] == key)
            return i;  
        i++;
    }
    return -1; 
}                                                                                                                                