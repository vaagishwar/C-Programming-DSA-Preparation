#include<stdio.h>
typedef struct node {
    int data;
    struct node*leftchild;
    struct node*rightchild;
}node;
node *root = NULL;
void insert(int data){
    node *tempnode = (node*)malloc(sizeof(node));
    node *current;
    node *parent;

    tempnode->data = data;
    tempnode->leftchild = NULL;
    tempnode->rightchild = NULL;

    if(root == NULL)
        root = tempnode;
    else
        parent = NULL;
    while (1)
    {
        parent =current;
        if(data<parent->data){
            current= current->leftchild;
            if(current = NULL){
                parent->leftchild=tempnode;
                return;
            }
        }else{
            current=current->rightchild;
            if(current==NULL){
                parent->rightchild=tempnode;
                return;
            }
            
        }
    }
    
}
node *search(int data){
    node *current = root;
    printf("Visiting element: ");
    while (current->data !=data)
    {
        if(current!=NULL){
            printf("%d ",current->data);
        }
        if(current->data > data){
            current=current->leftchild;
        }else{
            current = current->rightchild;
        }
        if(current==NULL){
            return NULL;
        }
       
    }
    return current;
}
void preordertra(node *root){
    if(root != NULL){
        printf("%d ",root->data);
        preordertra(root->leftchild);
        preordertra(root->rightchild);
    }
}
void inordertra(node *root){
    if(root != NULL){
        inordertra(root->leftchild);
        printf("%d ",root->data);
        inordertra(root->rightchild);

    }
}
void postordertra(node *root){
    if(root != NULL){
        postordertra(root->leftchild);
        postordertra(root->rightchild);
        printf("%d ",root->data);

    }
}

main(){
    int arr[]={27,14,35,10,29,31,42};
    for(int i=0;i<5;i++){
        insert(arr[i]);
    }
    int i=31;
    node *temp = search(i);
    if(temp!=NULL){
        printf(" [%d] Element found",temp->data);
        printf("\n");
    }
    else{
        printf("%d not found\n",i);
    }
    i = 15;
    temp = search(i);
    if(temp!=NULL){
        printf(" [%d] Element found",temp->data);
        printf("\n");
    }
    else{
        printf("%d not found\n",i);
    }
    
}