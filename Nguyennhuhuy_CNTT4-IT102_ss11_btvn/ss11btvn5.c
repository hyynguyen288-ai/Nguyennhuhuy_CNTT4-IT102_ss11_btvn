#include <stdio.h>
#include <string.h>

int linear_search(char arr[][50], int n, const char *target) {
    int i;
    for (i = 0; i < n; i++) {
        if (strcmp(arr[i], target) == 0) return i;
    }
    return -1;
}

int main() {
    char arr[][50] = {
        "apple",
        "banana",
        "orange",
        "pear",
        "grape",
        "mango"
    };
    int n = sizeof(arr) / sizeof(arr[0]);
    char input[100];

    printf("Nhap chuoi can tim: ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        printf("Loi khi doc dau vao.\n");
        return 1;
    }
    // Loai bo ki tu newline neu co
    input[strcspn(input, "\n")] = '\0';

    int idx = linear_search(arr, n, input);
    if (idx != -1)
        printf("Chuoi \"%s\" duoc tim thay tai chi so %d.\n", input, idx);
    else
        printf("Khong tim thay chuoi \"%s\" trong mang.\n", input);

    return 0;
}
