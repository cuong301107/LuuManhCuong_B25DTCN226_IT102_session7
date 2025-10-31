#include<stdio.h>
int main(){
	int n, x, count = 0;
	printf("Enter n, x:");
	scanf("%d %d", &n, &x);
	while(n>0){
		int tmp = n % 10;
		if(x == tmp){
			count++;
		}
		n /= 10;
	}
	printf("chu so %d xuat hien %d lan trong n!", x,count);
	return 0;
}