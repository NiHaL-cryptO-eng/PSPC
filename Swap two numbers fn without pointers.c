#include<stdio.h>
void swap(int a,int b)
{
	int temp;
	temp=a;
	a=b;
	b=temp;
	printf("After swap 1st=%d 2nd=%d \n",a,b);
}
int main()
{
	int x,y;
	printf("Enter 2 values\n");
	scanf("%d %d",&x,&y);
	printf("Before swap 1st=%d,2nd=%d,x,y");
	swap(x,y);
	return 0;
}
