#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node *next;
}
main(){
    struct node *head;
    int n;
    printf("enter number of element");
    scanf("%d",&n);
    for (int i=0;i<n;i++)
    {
        struct node *newnode=(struct node*)malloc(sizeof(struct node));
        printf("\nenter %d element:",i+1);
        scanf("%d",&newnode->data);
        newnode->next=NULL;
        printf("\n\nresult%d",newnode->data);
    }
    // now traversiing

  /*  while( temp != NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
*/
}