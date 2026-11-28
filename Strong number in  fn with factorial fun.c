	#include<stdio.h>
	int factorial(int n)
	{
		int i,fac=1;
		for(i=1;i<=n;i++)
		{
			fac=fac*i;
		}
		return fac;
	}
	int strong(int n)
	{
		int i,rem,sum=0;
		while(n>0)
		{
			rem=n%10;
			sum=sum+factorial(rem);
			n=n/10;
		}
		return sum;
	}
	int main()
	{
		int x,n;
		int temp=x;
		printf("Enter a no.");
		scanf("%d",&n);
		if(strong(n)==temp)
			printf("%d is a strong no. \n",n);
		else
			printf("%d is not Strong number",n);
		return 0;
	}
