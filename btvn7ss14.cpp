
#include <stdio.h>

int isPrime(int number) {
    if (number < 2) return 0;
    for (int i = 2; i * i <= number; i++) {
        if (number % i == 0) return 0;
    }
    return 1;
}

int main() {
    int number;
    printf("Nhap mot so: "); 
    scanf("%d", &number);
    if (isPrime(number))
        printf("true");
    else
        printf("false");
    return 0;
}

