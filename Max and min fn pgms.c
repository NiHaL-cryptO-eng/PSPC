	#include<stdio.h>
int min(int a[100],int n)
{
	int min=a[0];
	int i;
	for(i=1;i<n;i++)
	{
		if(min>a[i])
		{
			min=a[i];
		}
		
	}
	return min;
}
int max(int a[100],int n)
{
	int max=a[0];
	int i;
	for(i=1;i<n;i++)
	{
		if(max<a[i])
		{
			max=a[i];
		}
		
	}
	return max;
}
int main()
{
	int a[100],n,i;
	printf("Enter no. of array values\n");
	scanf("%d",&n);
	printf("Enter Array values");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("The min value is %d \n",min(a,n));
	printf("The max value is %d \n",max(a,n));
	return 0;
}
