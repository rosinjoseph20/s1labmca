#include<stdio.h>
#define MAX 10
int stack[MAX];
int top=-1;
void push(int item)
{
if(top==MAX-1)
{
printf("\nstack overflow");
return;
}
stack[++top]=item;
printf("\n %dpushed to stack:",item);
}
void pop()
{
if(top==-1)
{
printf("\nstack underflow");
return;
}
printf("\n%d popped from stack:",stack[top--]);
}
void peek()
{
if(top==-1)
{
printf("\n stack is empty");
return;
}
printf("\ntop element is %d",stack[top]);
}
void display()
{
if(top==-1)
{
printf("\n stack is empty");
return;
}
printf("\n stack elements are:");
for(int i=top;i>=0;i--)
{
printf("%d ",stack[i]);
}
}
int main()
{ 
int c,v;
printf("\n\n stack operation menu:");
printf("\n1.push");
printf("\n2.pop");
printf("\n3.peek");
printf("\n4.display");
printf("\n5.exit");
while(1)
{
printf("\nenter your choice:");
scanf("%d",&c);
switch(c)
{
case 1:
printf("\nenter value to push:");
scanf("%d",&v);
push(v);
break;
case 2:
pop();
break;
case 3:
peek();
break;
case 4:
display();
break;
case 5:
printf("\nexisting program.");
return 0;
default:
printf("\n invalid choice");
}
}
}
