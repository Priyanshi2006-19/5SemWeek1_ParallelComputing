#include<stdio.h>

int main(){
	
	int a,b,i,j,prime;
	
	printf("Enter range: ");
	scanf("%d%d",&a,&b);
	
	for(i=a;i<=b;i++){
		
		if(i<2)
		continue;
		
		prime=1;
		
		for (j=2;j<=i/2;j++){
			
			if(i%j==0)
			{
				prime=0;
				break;
			}
		}
		if (prime)
		printf("%d ",i);
	}
	return 0;
}
