#include<stdio.h>
int main(){
    int stackk[5];
    int top=-1;

    int isempty(){
        return (top==-1);
    }
    int isfull(){
        return (top==n-1);
    }
    int push(int value){
        if (isfull())
        {
            printf("Overflow!!\n");
            return 0;
        }
        stackk[++top]=value;
        return 1;
    }
    int peek(){
        return stackk[top];
    }
    void display(){
        if(isempty()){
            printf("stack Underflow!\n");
            return;
        }
        printf("Stack Contents:\n");
        for(int i=top;i>=0;i--){
            printf("|%d|\n",stackk[i]);
        }
        printf("\n");
    }

    return 0;
    int main(){
        int a;
        int b;
    
        switch(a)
    }
}