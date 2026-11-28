#include<stdio.h>
int prime(int n)
{
	int i,count;
	for(i=0;i<=n;i++)
	{
		if(n%i==0)
		{
			count+=1;
		}
	}
	return count;
}
int main()
{
	int x;
	printf("Enter a number:");
	scanf("%d",&x);
	if(prime(x)==2)
		printf("Given no. is a prime");
	
	else
		printf("Not a prime number");
	
	
	return 0;
}
