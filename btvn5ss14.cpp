
#include <stdio.h>

int factorial(int n) {
    int result = 1; 
    for(int i = 1; i <= n; i++) { 
        result = result * i; // nhan ket qua voi i hien tai
    }
    return result; 
}

int main() {
    int number;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &number); 

    if(number < 0) {
        printf("Giai thua khong ton tai cho so am.\n");
    } else {
        printf("Giai thua cua %d la %d\n", number, factorial(number)); 
    }

    return 0;
}

