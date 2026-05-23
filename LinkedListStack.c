#include<stdio.h>
#include<stdlib.h>
typedef struct node {
    int data;
    struct node *next;
}node;
node *head=NULL;
node *createnode(int data){
    node *newnode=(node*)malloc(sizeof(node));
    newnode->data=data;
    newnode->next=NULL;
    return newnode;
}
void insertnode(node* *head,int data){
    node *newnode = createnode(data);node *temp;
    if(head==NULL)
        head = newnode;
    else
        temp = *head;
        while(temp->next != NULL)
            temp=temp->next;
        temp->next=newnode;
}
void insert_beg(int data)
{

    node *tempnode;
	tempnode = (struct node *)malloc(sizeof(struct node));
	tempnode->data=data;
	tempnode->next=head;
	head = tempnode;
}

void display(){
    node *temp;
    temp = head;
    while(temp->next != NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    temp=temp->next;
    printf("%d",temp->data);
}
void main(){
    
    insertnode(&head,10);
    insertnode(&head,40);
    insertnode(&head,5);
    insert_beg(0);
    display();
}