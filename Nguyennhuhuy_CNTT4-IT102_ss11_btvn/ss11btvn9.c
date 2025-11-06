#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        printf("Loi: khong doc duoc so phan tu.\n");
        return 1;
    }

    if (n <= 0) {
        printf("Mang rong.\n");
        return 0;
    }

    int arr[n];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Loi: khong doc duoc gia tri tai vi tri %d.\n", i);
            return 1;
        }
    }

    int res = 0; // so phan tu duy nhat da duoc ghi
    for (int i = 0; i < n; i++) {
        int found = 0;
        for (int j = 0; j < res; j++) {
            if (arr[j] == arr[i]) {
                found = 1;
                break;
            }
        }
        if (!found) {
            arr[res++] = arr[i];
        }
    }

    // In mang sau khi da loai bo trung lap
    for (int i = 0; i < res; i++) {
        if (i) printf(" ");
        printf("%d", arr[i]);
    }
    printf("\n");

    return 0;
}
