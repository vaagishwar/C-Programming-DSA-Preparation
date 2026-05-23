#include<stdio.h>
#define MAX 5
int stackk[MAX];
int top=-1;

int isempty(){
    return (top==-1);
}
int isfull(){
    return (top==MAX-1);
}

void push(int value){
    if (isfull())
    {
        printf("Overflow!!\n");
        return;
    }
    stackk[++top]=value;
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
int pop(){
    if(isempty()){
        printf("Stack is empty! Can't pop.\n");
        return -1;
    }
    return stackk[top--];
}

int main(){
    int data;
    char choice;
    printf("\n\n----------------------------------STACK IMPLEMENTATION----------------------------------\n\n");
    
    while(1){
        printf("\t\t\tPush(p)\tPop(o)\tPeek(e)\tDisplay(d)\tClose(c)\n\n");
        printf(">>>");
        fflush(stdout); // Ensure the prompt is displayed before input
        scanf(" %c",&choice); // Use %c to read a character
        switch(choice){
            case 'p':
                printf("Enter data: ");
                fflush(stdout);
                scanf("%d",&data); // Use &data to store the value
                push(data);
                display();
                break;
            case 'o':
                printf("%d Popped\nRemaining ",pop());
                display();
                break;
            case 'e':
                printf("Currently %d is at the top of the stack.\n",peek());
                break;
            case 'd':
                display();
                break;
            case 'c':
                printf("Closing...\n");
                return 0; // Exit the program
            default:
                printf("Invalid choice. Try again...\n");
        }
    }
    return 0;
}
