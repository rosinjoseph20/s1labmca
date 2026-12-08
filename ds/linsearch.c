#include<stdio.h>
int main()
{
int a[10],i,n,key,found=0, pos;
printf("enter the limit:\n");
scanf("%d",&n);
printf("enter the elements:\n");
for(i=0;i<n;++i)
{
scanf("%d",&a[i]);
}
printf("the element should be found:\n");
scanf("%d",&key);
for(i=0;i<n;++i)
{
if(a[i]==key)
	{
	found=1;
	pos=i;
	}
}
if (found==0)
	{
	printf("not found");
	}
	else
	{
	printf("element found at position %d",pos);
}
return 0;
}
