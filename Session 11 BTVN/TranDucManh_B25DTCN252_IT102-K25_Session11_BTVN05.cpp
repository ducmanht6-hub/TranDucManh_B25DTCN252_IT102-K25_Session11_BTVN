#include <stdio.h>
#include <string.h>

int main() {
    char arr[][20] = {"apple", "banana", "cherry", "grape", "orange"};
    int n = sizeof(arr) / sizeof(arr[0]);
    char target[20];
    int found = -1;
    printf("Nhap chuoi can tim: ");
    scanf("%19s", target);  // gi?i h?n 19 ký t? d? tránh tràn b? nh?
    // Tìm ki?m tuy?n tính
    for (int i = 0; i < n; i++) {
        if (strcmp(arr[i], target) == 0) {
            found = i;
            break;
        }
    }
    if (found != -1){
        printf("Chuoi '%s' duoc tim thay tai vi tri (0-based): %d\n", target, found);
    }else
        printf("Khong tim thay chuoi '%s' trong mang.\n", target);
    return 0;
}

