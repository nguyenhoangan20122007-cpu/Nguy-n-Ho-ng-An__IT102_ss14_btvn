
#include <stdio.h>

int isPerfect(int n) {
    if (n <= 0)
        return 0;

    int sum = 0;
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0)
            sum += i;
    }

    if (sum == n)
        return 1;
    else
        return 0;
}

int main() {
    int num1, num2;

    printf("Enter the first integer: ");
    scanf("%d", &num1);

    printf("Enter the second integer: ");
    scanf("%d", &num2);

    if (isPerfect(num1))
        printf("%d is a perfect number.\n", num1);
    else
        printf("%d is not a perfect number.\n", num1);

    if (isPerfect(num2))
        printf("%d is a perfect number.\n", num2);
    else
        printf("%d is not a perfect number.\n", num2);

    return 0;
}

