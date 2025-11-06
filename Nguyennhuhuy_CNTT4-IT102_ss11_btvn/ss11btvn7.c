#include <stdio.h>
#include <limits.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        printf("Loi: khong doc duoc so phan tu.\n");
        return 1;
    }

    if (n < 2) {
        printf("Loi: mang phai co it nhat 2 phan tu.\n");
        return 1;
    }

    int i;
    int price;
    int min_price = INT_MAX;
    long long max_profit = 0; // dung long long de tranh tran khi tinh toan

    for (i = 0; i < n; i++) {
        if (scanf("%d", &price) != 1) {
            printf("Loi: khong doc duoc gia tri tai vi tri %d.\n", i);
            return 1;
        }
        if (price < min_price) {
            min_price = price;
        } else {
            long long profit = (long long)price - (long long)min_price;
            if (profit > max_profit) max_profit = profit;
        }
    }

    if (max_profit > 0) printf("%lld\n", max_profit);
    else printf("0\n");

    return 0;
}
