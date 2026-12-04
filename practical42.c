/*
 * Practical 42 (Lab 45-46)
 * Aim: Given an array of integers, find all duplicate elements in the array.
 */
#include <stdio.h>

int main() {
    int n, i, j;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n], visited[n];
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        visited[i] = 0;
    }

    printf("Duplicate elements: ");
    int found = 0;
    for (i = 0; i < n; i++) {
        if (visited[i]) continue;
        int count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }
        if (count > 1) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found) printf("None");
    printf("\n");

    return 0;
}
