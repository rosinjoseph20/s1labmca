#include<stdio.h>
int main()
{
int a[10],i,n,key,pos,found=0;
printf("enter the limit:");
scanf("%d",&n);
printf("enter the elements:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("value to be searched:");
scanf("%d",&key);
for(i=0;i<n;i++)
{
if(a[i]==key)
{
found=1;
pos=i+1;
}
}
if(found==0)
{
printf("elements not found");
}
else{
printf("element found at position %d",pos);
}
return 0;
}
