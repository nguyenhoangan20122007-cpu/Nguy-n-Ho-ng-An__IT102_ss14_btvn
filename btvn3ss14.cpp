
#include <stdio.h>

// Ham tinh tong hai so
int Total(int a, int b) {
    int sum = a + b; // Tinh tong hai so
    return sum; // Tra ve ket qua tong
}

int main() {
    int a , b , sum = 0;
    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    // Goi ham tinh tong va gan vao bien sum
    sum = Total(a,b);

    // Hien thi ket qua ra man hinh
    printf("Tong cua %d va %d la: %d\n", a , b , sum);

    return 0;
}

