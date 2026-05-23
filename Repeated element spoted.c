#include<stdio.h>
main(){
    int arr[10],elem,count=0;
    printf("Enter that 10 numbers: ");
    for(int i = 0; i<10;i++){
        scanf("%d",&arr[i]);
    }
    printf("What to search: ");
    scanf("%d",&elem);
    for(int i = 0;i<10;i++){
        if(arr[i]==elem){
            count++;
        }
    }
    if(count<=1){
                printf("The element %d is ",elem);
                if(count==0){
                    printf(" not ");
                }
                printf("presented");
                if(count!=0){
                    printf(" one time..\n");
                }
    }else{
        printf("\n>>Element %d occur %d times da..\n",elem,count);
    }
}