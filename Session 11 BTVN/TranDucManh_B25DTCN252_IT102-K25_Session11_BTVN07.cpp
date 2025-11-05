#include <stdio.h>

int main() {
    int n;
    printf("Nhap so thang (n >= 2): ");
    scanf("%d", &n);
    if (n < 2) {
        printf("Loi: Can co it nhat 2 thang de tinh toan.\n");
        return 1;
    }
    int arr[n];
    printf("Nhap gia tri co phieu cua tung thang:\n");
    for (int i = 0; i < n; i++) {
        printf("Thang %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    int buy_price = arr[0];  
    int min_loss = arr[1] - buy_price; 
    int sell_month = 2;
    for (int i = 1; i < n; i++) {
        int profit_or_loss = arr[i] - buy_price;
        if (profit_or_loss < min_loss)
            min_loss = profit_or_loss, sell_month = i + 1;
    }
    printf("\nGia mua vao (thang 1): %d\n", buy_price);
    if (min_loss < 0)
        printf("Ban nen ban vao thang %d de lo it nhat: %d\n", sell_month, min_loss);
    else
        printf("Ban co the ban vao thang %d de lai: %d\n", sell_month, min_loss);
    return 0;
}

