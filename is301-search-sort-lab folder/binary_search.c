#include <stdio.h>

int binary_search(int arr[], int n, int target, int *comparisons) {
    int low = 0, high = n - 1;
    *comparisons = 0;
    while (low <= high) {
        (*comparisons)++;
        int mid = (low + high) / 2;
        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

int main() {
    int arr[] = {1, 2, 3, 5, 7, 8, 9};  // must be sorted!
    int n = 7, target = 7, comparisons = 0;
    int result = binary_search(arr, n, target, &comparisons);
    if (result != -1)
        printf("Found %d at index %d\n", target, result);
    else
        printf("%d not found\n", target);
    printf("Comparisons made: %d\n", comparisons);
    return 0;
}