#include<stdio.h>
int main(){
	int num1, remainder;
	int reversed=0;
	printf("Enter number to get its reversed order: ");
	scanf("%d", &num1); //54
	while(num1!=0){
		remainder=num1%10;//4
		reversed=reversed*10+remainder; //4
		num1=num1/10; //5
	}
	printf("reversed number: %d", reversed);
}
