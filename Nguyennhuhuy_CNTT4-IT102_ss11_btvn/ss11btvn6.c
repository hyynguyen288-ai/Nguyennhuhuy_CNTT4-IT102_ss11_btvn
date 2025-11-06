#include <stdio.h>
#include <limits.h>

int main() {
    int arr[] = {5, 17, 3, 17, 9, 0, 17}; // khoi tao mang bat ky
    int n = sizeof(arr) / sizeof(arr[0]);

    if (n < 2) {
        printf("Loi: mang phai co it nhat 2 phan tu.\n");
        return 1;
    }

    int max1 = INT_MIN;
    int max2 = INT_MIN;
    int i;

    for (i = 0; i < n; i++) {
        int v = arr[i];
        if (v > max1) {
            max2 = max1;
            max1 = v;
        } else if (v > max2 && v < max1) {
            max2 = v;
        }
    }

    if (max2 == INT_MIN) {
        // co the la vi tat ca phan tu bang nhau hoac chi co 1 gia tri thuc su lon nhat
        int count_max1 = 0;
        for (i = 0; i < n; i++) if (arr[i] == max1) count_max1++;
        if (count_max1 == n) {
            printf("Loi: khong co phan tu lon thu hai (tat ca phan tu bang nhau).\n");
        } else {
            // neu max2 van INT_MIN nhung co phan tu nho hon max1 khong duoc bat duoc vi INT_MIN trung voi gia tri thuc cua phan tu
            // fallback: tim phan tu lon thu hai bang cach tim gia tri lon nhat nho hon max1
            int found = 0;
            int second = INT_MIN;
            for (i = 0; i < n; i++) {
                if (arr[i] < max1) {
                    if (!found || arr[i] > second) second = arr[i];
                    found = 1;
                }
            }
            if (!found) {
                printf("Loi: khong co phan tu lon thu hai.\n");
            } else {
                printf("Phan tu lon nhat: %d\n", max1);
                printf("Phan tu lon thu hai: %d\n", second);
            }
        }
    } else {
        printf("Phan tu lon nhat: %d\n", max1);
        printf("Phan tu lon thu hai: %d\n", max2);
    }

    return 0;
}
