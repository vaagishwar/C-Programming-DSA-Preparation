#include<stdio.h>
main(){
    int a[20],size = 10;
    
    for(int i=1;i<=size;i++){
        a[i]=i;
    }
    int pos = 5;
    int val = 50;
    for(int i=size;i>=pos;i--){
        a[i+1]=a[i];
    }
    a[pos]=val;
    for(int i=1;i<=size+1;i++){
        printf("%d ",a[i]);
    }
    return 0;
}