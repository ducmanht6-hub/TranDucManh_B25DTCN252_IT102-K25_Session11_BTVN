#include <stdio.h>

int binarySearch(int arr[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x)
            return mid;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}
int main() {
    int arr[] = {2, 5, 7, 12, 19, 21, 33, 47, 58}; 
    int n = sizeof(arr) / sizeof(arr[0]);
    int x;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);
    int result = binarySearch(arr, n, x);
    if (result != -1){
        printf("Phan tu %d duoc tim thay tai chi so (0-based): %d\n", x, result);
	}else{
        printf("Khong tim thay phan tu %d trong mang.\n", x);
    }
    return 0;
}
