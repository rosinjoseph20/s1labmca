#include<stdio.h>
int main()
{
int m;
printf("enter your mark");
scanf("%d",&m);
if(m>=90)
{
printf("you got grade A+");
}
else if(m>=80&&m<90)
{
printf("you got grade A");
}
else if(m>=70&&m<80)
{
printf("you got grade B+");
}
else
{
printf("failed");
}
return 0;
}
