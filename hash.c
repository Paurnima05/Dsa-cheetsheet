#include <stdio.h>

#define MAX 100

int main() {
    int m, n, i, key;
    int hashTable[MAX];

    /* Initialize hash table with -1 (empty) */
    for (i = 0; i < MAX; i++)
        hashTable[i] = -1;

    /* Input size of hash table and number of elements */
    printf("Enter size of hash table (m): ");
    scanf("%d", &m);

    printf("Enter number of elements to insert: ");
    scanf("%d", &n);

    int inputs[n];
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &inputs[i]);

    /* Insert elements into hash table */
    for (i = 0; i < n; i++) {
        key = inputs[i];
        int index = key % m;          /* Hash function */
        if (index < 0) index += m;    /* handle negative keys safely */
        int originalIndex = index;    /* Remember start index */

        /* Check for collision */
        while (hashTable[index] != -1) {
            printf("Collision for key %d at index %d, trying next...\n", key, index);
            index = (index + 1) % m;  /* Linear probing */

            if (index == originalIndex) { /* Table full */
                printf("Hash table full, cannot insert %d.\n", key);
                break;
            }
        }

        /* Insert key if slot empty */
        if (hashTable[index] == -1) {
            hashTable[index] = key;
            printf("Inserted %d at index %d.\n", key, index);
        }
    }

    /* Display original inputs */
    printf("Original Inputs: ");
    for (i = 0; i < n; i++)
        printf("%d ", inputs[i]);
    printf("\n");

    /* Display hash table contents */
    printf("Hash Table:\n");
    for (i = 0; i < m; i++) {
        if (hashTable[i] != -1)
            printf("Index %d -> %d\n", i, hashTable[i]);
        else
            printf("Index %d -> NULL\n", i);
    }

    return 0;
}
