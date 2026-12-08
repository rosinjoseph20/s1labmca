#include<stdio.h>
int main()
{
int a[10],i,n;
printf("enter the limit:");
scanf("%d",&n);
printf("enter the elements:\n");
for(i=0;i<n;++i)
{
scanf("%d",&a[i]);
}
printf("the even numbers are:");
for(i=0;i<n;++i)
{
if(a[i]%2==0)
	{
	printf("%d\t",a[i]);
	}
}
printf("\nthe odd numbers are:");
for(i=0;i<n;++i)
{
if(a[i]%2!=0)
	{
	printf("%d\t",a[i]);
	}
}
return 0;
}
