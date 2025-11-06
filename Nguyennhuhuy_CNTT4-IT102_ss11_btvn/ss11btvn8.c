#include <stdio.h>

int main() {
    int n, i, j;
    if (scanf("%d", &n) != 1) {
        printf("Loi: khong doc duoc so phan tu.\n");
        return 1;
    }

    if (n <= 0) {
        printf("Loi: mang rong.\n");
        return 1;
    }

    int arr[n];
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Loi: khong doc duoc gia tri tai vi tri %d.\n", i);
            return 1;
        }
    }

    int best_value = arr[0];
    int best_count = 1;

    for (i = 0; i < n; i++) {
        int count = 0;
        for (j = 0; j < n; j++) {
            if (arr[j] == arr[i]) count++;
        }
        if (count > best_count) {
            best_count = count;
            best_value = arr[i];
        }
        // neu count == best_count thi khong cap nhat de giu phan tu xuat hien som nhat
    }

    printf("%d %d\n", best_value, best_count);
    return 0;
}
