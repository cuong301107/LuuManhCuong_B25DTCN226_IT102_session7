#include<stdio.h>
int main(int argc, char const *argv[])
{
    int i, number;
    int isPrime = 1; 
    printf("nhap vao 1 so ");
    scanf("%d", &number);
    if (number<2)
    {
        isPrime = 0;
    }else{
        for ( i = 2; i <= number/2; i++)
        {
            if (number % i == 0)
            {
                isPrime = 0;
                break;
            }
        }
    }
    
    return 0;
}
//B1: khai bao 2 bien a,b;
//B2: cho nguoi dung nhap vao gia tri cua a va b;
//B3: su dung vong lap for i = a ; i <= b ; i++;
//    moi lan lap kiem tra xem i co phai so nguyen to hay khong
//        tao bien cam co is Prime = 1;
//        => su dung vong lap for j = 2 ; j < i ; j++;
//            => kiem tra neu i % j == 0 => cap nhat isPrime = 0 va break;
//        kiem tra isPrime == 1 => in ra i