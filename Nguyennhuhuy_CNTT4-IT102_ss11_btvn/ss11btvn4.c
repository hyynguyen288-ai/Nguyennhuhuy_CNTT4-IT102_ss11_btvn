#include <stdio.h>

void bubble_sort(int arr[], int n) {
    int i, j, tmp;
    for (i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
                swapped = 1;
            }
        }
        if (!swapped) break; // neu khong co doi cho, thoat som
    }
}

void print_array(int arr[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        if (i) printf(" ");
        printf("%d", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {29, 10, 14, 37, 13, 5, 42};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Mang ban dau: ");
    print_array(arr, n);

    bubble_sort(arr, n);

    printf("Mang da sap xep tang dan: ");
    print_array(arr, n);

    return 0;
}
