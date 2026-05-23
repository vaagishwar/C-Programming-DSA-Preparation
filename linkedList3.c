#include<stdio.h>
#include<stdlib.h>
typedef struct node {
    int data;
    struct node* link;
}node;
main(){
    node* head=(node*)malloc(sizeof(node));
    //creating
    node *node1=(node*)malloc(sizeof(node));
    node1->data=10;
    node1->link=NULL;
    node *node2=(node*)malloc(sizeof(node));
    node2->data=20;
    node2->link=NULL;
    node *node3=(node*)malloc(sizeof(node));
    node3->data=30;
    node3->link=NULL;
    //linking
    head->link=node1;
    node1->link=node2;
    node2->link=node3;
    //traversing
    node* ptr=head->link;
    while (ptr != NULL) {
        printf("%d->", ptr->data);
        ptr = ptr->link;
    }
    printf("\nAfter inserting 100 in 4rd position\n");
    //newnode
    node* newnode1=(node*)malloc(sizeof(node));
    newnode1->data=100;
    newnode1->link=NULL;
    node* newnode2=(node*)malloc(sizeof(node));
    newnode2->data=200;
    newnode2->link=NULL;
    //inserting at 3rd pos
    ptr=head->link;
    int i=1;
    //pos 2
    while (i != 1) {
        ptr = ptr->link;
        ++i;
    }
    newnode1->link=ptr->link;
    ptr->link=newnode1;

    ptr=head->link;
    int j=0;
    //pos 4
    while (j != 3) {
        ptr = ptr->link;
        ++j;
    }
    newnode2->link=ptr->link;
    ptr->link=newnode2;


    ptr=head->link;
    while (ptr != NULL) {
        printf("%d->", ptr->data);
        ptr = ptr->link;
    }
    free(node1);
    free(node2);
    free(node3);
    free(head);
    return 0;
}