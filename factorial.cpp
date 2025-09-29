#include<stdio.h>
int main(){
	int num;
	int product=1;
	printf("Enter a number to get its factorial: ");
	scanf("%d", &num);
	for(int i=1; i<=num; i++){
	    product*=i;

	}
	printf("%d",product);
}
