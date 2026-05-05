#include <stdio.h>

int sequential_search(int arr[], int n, int target, int *comparisons) {
    *comparisons = 0;
    for (int i = 0; i < n; i++) {
        (*comparisons)++;
        if (arr[i] == target)
            return i;
    }
    return -1;
}

int main() {
    int arr[] = {5, 3, 8, 1, 9, 2, 7};
    int n = 7, target = 9, comparisons = 0;
    int result = sequential_search(arr, n, target, &comparisons);
    if (result != -1)
        printf("Found %d at index %d\n", target, result);
    else
        printf("%d not found\n", target);
    printf("Comparisons made: %d\n", comparisons);
    return 0;
}