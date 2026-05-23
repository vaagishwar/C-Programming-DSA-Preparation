#include<stdio.h>
#include<stdlib.h>
void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
void assend(int arr[], int n){
    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            if(arr[i]>arr[j])
                swap(&arr[i],&arr[j]);
        }
        printf("\n");
    }
}
int main(){
    int arr[]={41,6,31,18,1,2,9,7,0};
    int arr2[]={10,60,310,10,8,10,20,90,105,70,42};
    int arrs = sizeof(arr)/sizeof(arr[0]);
    int arr2s = sizeof(arr2)/sizeof(arr2[0]);
    int newarr[arrs + arr2s];
    for(int i=0;i<arrs;i++){
        newarr[i] = arr[i];
    }
    for(int j=0;j<arr2s;j++){
        newarr[arrs + j] = arr2[j];
    }
    printf("%d %d",arrs,arr2s);
    assend(arr,10);
    for(int i = 0;i<(arrs+arr2s);i++){
        printf("%d \n",newarr[i]);
    }
    return 0;
}