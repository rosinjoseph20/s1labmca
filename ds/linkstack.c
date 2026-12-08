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
printf("\n no space available\n");
return;}
newnode->link=NULL;
printf("\n enter the value to insert:\n");
scanf("%d",&newnode->data);
if(top==NULL){
top=newnode;
}else{
newnode->link=top;
top=newnode;
}
printf("\n%dinserted successsfully",newnode->data);
}
void pop(){
struct node*temp=top;
if(top==NULL){
printf("\nSTACK UNDERFLOW");
return;
}
printf("\n %d is popped",temp->data);
top=temp->link;
free(temp);
}
void peek(){
struct node*temp=top;
if(top==NULL){
printf("\nSTACK UNDERFLOW");
return;
}
printf("top element is %d",temp->data);
}
void display(){
struct node*temp=top;
if(top==NULL){
printf("\n NO ELEMENTS");
return;
}
printf("\n elements in stack are:\n");
while(temp!=NULL){
printf("%d",temp->data);
temp=temp->link;
}
}
void search(){
struct node*temp=top;
int key,found=0;
if(top==NULL){
printf("\nSTACK UNDERFLOW\n");
return;}
printf("\nenter the elements to search:\n");
scanf("%d",&key);
while(temp!=NULL){
if(temp->data==key){
printf("\n %d element found\n",temp->data);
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
printf("\n*****STACK*****\n");
printf("\n1->push()\n2->pop()\n3->peeek()\n4->display()\n5->search()\n6->exit");
printf("\nenter choice:");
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
case 6:printf("\n exit\n");
break;
default :printf("enter a valid choice");
}
}while(choice!=6);
}
