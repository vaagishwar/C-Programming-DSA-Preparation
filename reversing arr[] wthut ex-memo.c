#include<stdio.h>
void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
main() {
    int arr[] = {11, 21, 31, 41, 51, 61, 71, 81, 91, 101};
    int n = 10; 
    int l = 0; 
    int r = n - 1;
    int m = l + (r - l) / 2; 
    printf("Before reverse:\n");
    printf("[");
    for(int i = 0;i<n;i++){
        printf(" %d",arr[i]);
    }
    printf(" ]\n");
    int jn=r;
    int in=0;
    while(in<=m+1 && 1+jn>m+1){
        swap(&arr[in],&arr[jn]);
        jn--;
        in++;        
    }
    printf("\nAfter reverse:\n");
    printf("[");
    for(int i = 0;i<n;i++){
        printf(" %d",arr[i]);
    }
    printf(" ]\n");
    return 0;
}
