
#include<stdio.h>
void printArray(int arr[], int size) {
    printf("Cac phan tu trong mang la:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]); 
    }
    printf("\n");
}

int main() {
    int numbers[100];
    int n;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("numbers[%d] = ", i);
        scanf("%d", &numbers[i]);
    }
    printArray(numbers, n);

    return 0;
}

