#include<stdio.h>
int main()
{
int a[10],i,n,s=0;
printf("enter the limit");
scanf("%d",&n);
printf("enter the elements");
for(i=0;i<n;++i)
{
scanf("%d",&a[i]);
}
printf("the sum is");
for(i=0;i<n;++i)
{
s+=a[i];
}
printf("%d",s);
return 0;
}
