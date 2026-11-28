#include<stdio.h>
void bubble(int a[100],int n);
int linse(int a[100],int n,int key);


void bubble(int a[100],int n)
{
	int i,j,temp;
	for(i=0;i<n-1;i++)
	{
		for(j=0;j=n-1;j++)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	for(i=0;i<n-1;i++)
	{
		printf("%d",a[i]);
	}
}

int linse(int a[100],int n,int key)
{
	int i;
	for(i=0;i<n;i++)
	{
		if(a[i]==key)
		return i;
	}
	if(i>=n)
		return -1;
}


int main()
{
	int a[100],n,i,op,s,pos;
	printf("Enter no. of values");
	scanf("%d",&n);
	printf("Enter array values");
	for(i=0;i<n;i++)
		scanf("%d",&a[i]);
	printf("Enter 1 for sorting 2 for searching and 3 for exit \n");
	scanf("%d",&op);
	switch(op)
	{
		case 1:bubble(a,n);
			break;
		case 2:printf("Enter element to search");
			scanf("%d",&s);
			pos=linse(a,n,s);
			if(pos==-1)
				printf("Not found");
			else
				printf("Found at %d pos",pos);
				break; 		
		case 3:return 0;
	}
	return 0;
	
	
}
