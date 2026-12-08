#include<stdio.h>
#define MAX 5
int queue[MAX];
int front=-1,rear=-1;
int isFull()
{
if((rear+1)%MAX==front)
{
return 1;
}
return 0;
}
int isEmpty()
{
if(front==-1&&rear==-1)
{
return 1;
}
return 0;
}
void display()
{
int i;
if(isEmpty())
{
printf("QUEUE IS EMPTY");
return;
}
printf("\nQueue elements: ");
i=front;
do{
printf("%d",queue[i]);
i=(i+1)%MAX;
}while(i!=(rear+1)%MAX);}
void dequeue(){
if(isEmpty()){
printf("\nQUEUE IS EMPTY\n");
return;
}
printf("\n %d isDELETED\n",queue[front]);
if(front==rear){
front=rear=-1;
}else{
front=(front+1)%MAX;
}
}
void enqueue(){
int x;
if(isFull()){
printf("\nQUEUE IS FULL\n");
return;
}
printf("enter the elements to insert: ");
scanf("%d",&x);
if(isEmpty()){
front=rear=0;
}else{
rear=(rear+1)%MAX;
}
queue[rear]=x;
printf("\nelement %d inserted succeccfully\n",queue[rear]);
}
void search(){
int key,i,found=0;
if(isEmpty()){
printf("\nQUEUE IS EMPTY\n");
return;
}
printf("enter the elements to search:");
scanf("%d",&key);
i=front;
do{
if(queue[i]==key)
{
printf("\nelement %d found at positon %d.\n",key,i);
found=1;
break;
}
i=(i+1)%MAX;
}while(i!=(rear+1)%MAX);
if(!found){
printf("\nelement %d not found in the queue.\n",key);
}
}
int main(){
int choice;
printf("\n CIRCULAR QUEUE USING ARRAY\n");
do{
printf("\n 1.ENQUEUE\n2.DEQUEUE\n3.DISPLAY\n4.SEARCH\n5.EXIT\n");
printf("enter yourchoice:");
scanf("%d",&choice);
switch(choice){
case 1:enqueue();
break;
case 2:dequeue();
break;
case 3:display();
break;
case 4:search();
break;
case 5:printf("\nexiting\n");
return 0;
default:printf("\ninvalid choice\n");
}
}while(choice!=5);
return 0;
}
