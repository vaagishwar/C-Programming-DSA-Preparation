#include<stdio.h>
#include<stdlib.h>

typedef struct node {
    int data;
    struct node* next;
} node;

node* head = NULL; 

void nofnode(int noo) {
    int nu = noo;
    
    for (int i = 0; i < nu; i++) {
        node* newnode = (node*)malloc(sizeof(node));
        if (newnode == NULL) {
            printf("Memory allocation failed.\n");
            exit(1);
        }
        
        printf("Input data for node %d: ", i + 1);
        scanf("%d", &newnode->data);
        newnode->next = NULL; 
        
        if (head == NULL) {
            head = newnode;
        } else {
            node* ptr = head;
            while (ptr->next != NULL) {
                ptr = ptr->next;
            }
            ptr->next = newnode;
        }
    }
}

void tr() {
    node* ptr = head;
    while (ptr != NULL) { 
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n"); 
}

int main() {
    int no;
    printf("Input the number of nodes: ");
    scanf("%d", &no);
    nofnode(no);
    printf("Now traversal: ");
    tr();
    return 0;
}
