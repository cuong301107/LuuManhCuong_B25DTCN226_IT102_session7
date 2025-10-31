#include<stdio.h>
//1. tạo vòng lặp viết số đảo ngược của n
//2. check số đảo ngược có phải bằng số ban đầu không
// có thì là số đối xứng
int main(int argc, char const *argv[])
{
    int n, i, original,  reverse =0;
    printf("nhap so nguyen n: ");
    scanf("%d",&n );

    original = n; // lưu gt ban đầu 
    while (n > 0) {
        i = n % 10;
        reverse = reverse * 10 + i;
        n = n / 10;
    }

    printf("So dao nguoc la: %d", reverse);
    if ( original == reverse){
        printf(", so tren la so dao nguoc");
    }else {
        printf(" so tren deo phai");
    }

    return 0;
}

