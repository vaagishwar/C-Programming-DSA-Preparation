#include<stdio.h>
#define max 5
int top = -1;
int stack[max];
int isFull(){
    return top==max-1;
}
int isEmpty(){
    return top==-1;
}
void push(int data){
    if(isFull()){
        printf("Full\n");
    }else{
        stack[++top]=data;
    }
}
int pop(){
    if(isEmpty()){
        printf("Empty\n");
    }else{
        return stack[top--];
    }
}
int peek(){
    return stack[top];
}
void display(){
    
}
main(){}