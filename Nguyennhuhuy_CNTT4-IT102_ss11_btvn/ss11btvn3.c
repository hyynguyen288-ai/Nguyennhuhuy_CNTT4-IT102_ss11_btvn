#include <stdio.h>

int binary_search(int arr[], int n, int target) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    int arr[] = {1, 3, 5, 7, 9, 12, 15, 20};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x;

    printf("Nhap so can tim: ");
    if (scanf("%d", &x) != 1) {
        printf("Vui long nhap mot so nguyen hop le.\n");
        return 1;
    }

    int idx = binary_search(arr, n, x);
    if (idx != -1)
        printf("Phan tu %d duoc tim thay tai chi so %d.\n", x, idx);
    else
        printf("Khong tim thay phan tu %d trong mang.\n", x);

    return 0;
}
