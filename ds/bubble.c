#include<stdio.h>
void main()
{
int a[50],n,i,j,temp;
printf("\n enter the limit of array");
scanf("%d",&n);
printf("\n enter the elements of the array");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
for(i=0;i<n-1;i++)
{
for(j=0;j<(n-i-1);j++)
{
if(a[j]>a[j+1])
{
temp=a[j];
a[j]=a[j+1];
a[j+1]=temp;
}
}
}
printf("\n sorted array=");
for(i=0;i<n;i++)
{
printf("%d",a[i]);
}
}
