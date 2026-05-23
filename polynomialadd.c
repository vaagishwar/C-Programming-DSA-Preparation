#include<stdio.h>
#include<stdlib.h>
struct poly{
    int coef;
    int pow;
    struct poly* next;
}*list1,*list2,*list3;
poly create(poly* head, poly* newnode){
    poly* p;
    if(head==NULL){
        head=newnode;
        return head;
    }else{
        p=head;
        while (p->next != NULL)
        {
            p=p->next;
            p->next=newnode;
        }
        return head;
        
    }
}
void add(*list1, *list2){
    poly *poly1, *poly2, *newnode;
    poly1=list1;
    poly2=list2;
    while(poly1 !=NULL && poly2 != NULL){
        newnode=malloc(sizeof(struct poly));
        if(poly1->pow== poly2->pow){
            newnode->coef=poly1->coef + poly2->coef;
            newnode->pow=poly1->pow;
            newnode->next=NULL;
            list3=create(list3,newnode);
            poly1=poly1->next;
            poly2=poly2->next;
        }else if(poly1->pow > poly2->pow){
            newnode->coef=poly1->coef;
            newnode->pow=poly1->pow;
            newnode->next=NULL;
            list3=create(list3,newnode);
            poly1=poly1->next;
        }else{
            newnode->coef = poly2->coef;
            newnode->pow = poly2->pow;
            newnode->next=NULL;
            list3=create(list3, newnode);
            poly2=poly2->next;
        }
    }
}