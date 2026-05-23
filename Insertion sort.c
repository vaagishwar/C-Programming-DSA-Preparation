#include<stdio.h>
int main(){
    int temp,n=5,a[5]={5,1,4,2,3};
    for(int i =0;i<n;i++){
        temp=a[i];
        for(int j=i; j>0 && a[j-1]> temp;j--){
            a[j]=a[j-1];
            a[i]=temp;
        }
    }
    for(int i =0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;
}