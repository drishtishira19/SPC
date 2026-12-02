#include <stdio.h>

int main() {
    int arr[] = {4, 2, 7, 4, 8, 2, 9, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    int visited[n];

    for (int i = 0; i < n; i++) visited[i] = 0;

    printf("Duplicate elements in the array: ");
    for (int i = 0; i < n; i++) {
        if (visited[i] == 1) continue;

        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        if (count > 1) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");
    return 0;
}
