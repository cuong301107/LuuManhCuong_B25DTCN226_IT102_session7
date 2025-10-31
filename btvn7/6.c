#include <stdio.h>
int main() {
    int n, reversed = 0;
    printf("nhap so nguyen n: ");
    scanf("%d", &n);
    int original = n;     
    while (n != 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }
    printf("so dao nguoc cua %d la: %d\n", original, reversed);
    return 0;
}