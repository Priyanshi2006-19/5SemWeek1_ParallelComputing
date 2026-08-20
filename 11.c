#include<stdio.h>
int main(){
	
	int num, x,r=0,rem;
	printf("Enter a number :");
	scanf("%d",&num);
	x=num;
	
	while (num!=0){
		rem=num%10;
		r=r*10+rem;
		num=num/10;
	}
	if(x==r){
		printf("%d is a Palindrome\n",x);
	}
	else{
		printf("Not a palindrome");
	}
	return 0;
}
