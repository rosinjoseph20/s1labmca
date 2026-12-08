#include<stdio.h>
#include<stdlib.h>
struct node{
int data;
struct node*link;
};
struct node*top=NULL;
void push(){
struct node*newnode;
newnode=(struct node*)malloc(sizeof(struct node));
if(newnode==NULL){
printf("\n stack empty\n");
return;
}
newnode->link=NULL;
printf("\nenter the value to be pushed:\n");
scanf("%d",&newnode->data);
if(top==NULL){
top=newnode;
}else{
newnode->link=top;
top=newnode;
}
printf("\n %d successfully pushed",newnode->data);
}
void pop(){
struct node*temp=top;
if(top==NULL){
printf("\n stack underflow\n");
return;
}
printf("\n %d is popped\n",temp->data);
top=temp->link;
free(temp);
}
void peek(){
struct node*temp=top;
if(top==NULL){
printf("\n stack underflow\n");
return;
}
printf("%d is the top element",temp->data);
}
void display(){
struct node*temp=top;
if(top==NULL){
printf("\n stack underflow\n");
return;
}
printf("\n the elements in the stack are:\n");
while(temp!=NULL){
printf("%d  ",temp->data);
temp=temp->link;
}
}
void search(){
struct node*temp=top;
int key,i=0,found=0;
if(top==NULL){
printf("\n stack underflow\n");
return;
}
printf("\n enter the value to be searched:\n");
scanf("%d",&key);
while(temp!=NULL){
i++;
if(temp->data==key){
printf("element %d found at position %d",temp->data,i);
found=1;
}
temp=temp->link;
}
if(!found){
printf("\nelement not found\n");
}
}
void main(){
int choice;
do{
printf("\n***STACK***\n");
printf("\n1->push()\n2->pop()\n3->peek()\n4->display()\n5->search()\n6->exit");
printf("\nenter your choice:\n");
scanf("%d",&choice);
switch(choice){
case 1:push();
break;
case 2:pop();
break;
case 3:peek();
break;
case 4:display();
break;
case 5:search();
break;
case 6:
printf("\nEXIT\n");
break;
default:printf("enter a valid choice");
}
}while(choice!=6);
}
