#include<stdio.h>
#include<stdlib.h>
struct node{
int data;
struct node*link;
};
struct node*head=NULL;
void insertFirst(){
struct node*newnode;
newnode=(struct node*)malloc(sizeof(struct node));
if(newnode==NULL){
printf("\n no space available\n");
return;}
newnode->link=NULL;
printf("\n enter the value to insert to first\n");
scanf("%d",&newnode->data);
if(head==NULL){
head=newnode;
}else{
newnode->link=head;
head=newnode;
}
printf("\nelement inserted %d",newnode->data);
}
void insertLast(){
struct node*temp=head,*newnode;
newnode=(struct node*)malloc(sizeof(struct node));
if(newnode==NULL){
printf("\n No space available\n");
return;}
newnode->link=NULL;
printf("\nenter the element to insert last\n");
scanf("%d",&newnode->data);
if(head==NULL){
head=newnode;
}else{
while(temp->link!=NULL){
temp=temp->link;
}
temp->link=newnode;
}
printf("elements inserted successfully %d",newnode->data);
}
void insertLocation(){
int key;
struct node*temp=head,*newnode;
newnode=(struct node*)malloc(sizeof(struct node));
if(newnode==NULL)
{
printf("\n No space available\n");
return;}
newnode->link=NULL;
if(head==NULL){
printf("\nList empty\n");
return;}
printf("\nenter the key were after you wnat to add element \n");
scanf("%d",&key);
while(temp!=NULL&&temp->data!=key){
temp=temp->link;
}
if(temp==NULL){
printf("\n value not exist \n");
return;}
printf("enter the element to inserted\n");
scanf("%d",&newnode->data);
newnode->link=temp->link;
temp->link=newnode;
printf("value inserted successfully %d",newnode->data);
}
void deleteFirst(){
struct node*temp=head;
if(head==NULL){
printf("\nList empty\n");
return;}
head=temp->link;
printf("\n value deleted %d\n",temp->data);
free(temp);
}
void deleteLast(){
struct node*temp=head,*prev=NULL;
if(head==NULL)
{
printf("\nempty list \n");
return;}
if(temp->link==NULL){
printf("\n value %d delecte \n",temp->data);
head=NULL;
free(temp);
return;}
while(temp->link!=NULL){
prev=temp;
temp=temp->link;
}
printf("\n value %d delete \n",temp->data);
prev->link=NULL;
free(temp);
}
void deleteLocation(){
int key;
struct node*temp=head,*prev=NULL;
if(head==NULL){
printf("\n empty list \n");
return;}
printf("\nenter the key that you want to delete \n");
scanf("%d",&key);
if(temp->data==key)
{
head=temp->link;
printf("\n value %d is deletedd \n",temp->data);
free(temp);
return;
}
while(temp!=NULL&&temp->data!=key){
prev=temp;
temp=temp->link;
}
if(temp==NULL){
printf("\nvalue not exist \n");
return;
}
prev->link=temp->link;
printf("value %d is deleted",temp->data);
free(temp);
}
void search(){
struct node*temp=head;
int pos=0,found=0,val;
if(head==NULL){
printf("\nempty list\n");
return;}
printf("\nenter the value to search");
scanf("%d",&val);
while(temp!=NULL){
if(temp->data==val){
printf("%d value found at location %d\n",temp->data,pos+1);
found=1;}
pos++;
temp=temp->link;
}
if(!found){
printf("value %d not exit",val);}}
void display(){
struct node*temp=head;
if(temp==NULL){
printf("\nlist empty");
return;}
printf("\nelement in the list \n");
while(temp!=NULL){
printf("%d",temp->data);
temp=temp->link;}}
void main(){
int choice;
printf("\nSINGLY LINLKED LIST\n");
do{
printf("\n1->InsertFirst\n2->InsertLast\n3->InsertLocation\n4->DeleteFirst\n5->DeleteLast\n6->DeleteLocation\n7->Search\n8->Display\n9->Exit");
printf("\nEnter choice:\n");
scanf("%d",&choice);
switch(choice){
case 1:insertFirst();
break;
case 2:insertLast();
break;
case 3:insertLocation();
break;
case 4:deleteFirst();
break;
case 5:deleteLast();
break;
case 6:deleteLocation();
break;
case 7:search();
break;
case 8:display();
break;
case 9:printf("\nexit\n");
exit(0);
default:printf("\nINVALID CHOICE\n");
}
}while(choice!=9);
}


