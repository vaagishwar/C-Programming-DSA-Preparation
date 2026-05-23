
#include <stdio.h>
void findCommonElements(int arr1[], int size1, int arr2[], int size2) {
 printf("Common elements: ");
    for (int i = 0; i < size1; i++) {
        for (int j = 0; j < size2; j++) {
            if (arr1[i] == arr2[j]) {
            printf("%d ", arr1[i]);
            }
        }
    }
    printf("\n");
}
void removeDuplicates(int arr[], int *size) {
    for (int i = 0; i < *size; i++) {
        for (int j = i + 1; j < *size;) {
            if(arr[j]==arr[i]){
                for(int k=j;k< *size-1;k++){
                    arr[k]=arr[k+1];
                }
                (*size)--;
            }else{
                j++;
            }
        }
    }
}

int main() {
 int size = 10;
 int arr[10]={1,1,1,1,1,2,3,4,4,4};
 removeDuplicates(arr, &size);
 printf("Array with duplicates removed:\n");
 for (int i = 0; i < size; i++) {
 printf("%d ", arr[i]);
 }
 printf("\n");
 return 0;
}
