#include <stdio.h>

void merge(int arr[], int a, int b, int c) {
    int n1 = b - a + 1;
    int n2 = c - b;
 
    int L[n1], R[n2];//
 
    for (int i = 0; i < n1; i++)
        L[i] = arr[a + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[b + 1 + j];//
 
    int i = 0;
    int j = 0;
    int k = a;
 
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {//
            arr[k] = L[i];//
            i++;
        }
        else {
            arr[k] = R[j];//
            j++;
        }
        k++;
    }
 
    while (i < n1) {
        arr[k] = L[i];//
        i++;
        k++;
    }
 
    while (j < n2) {
        arr[k] = R[j];//
        j++;
        k++;
    }
}
 
void mergesort(int arr[], int a, int c) {
    if (a < c) {
        int b = a + (c - a) / 2;//b=1+(2-1)/2 
 
        mergesort(arr, a, b);
        mergesort(arr, b + 1, c);
 
        merge(arr, a, b, c);
    }
}
 
void printarray(int A[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", A[i]);
    printf("\n");
}
 
int main() {
    int arr[] = {12, 11, 13, 5, 6, 7};
    int arrsize = sizeof(arr) / sizeof(arr[0]);
 
    printf("Before: \n");
    printarray(arr, arrsize);
 
    mergesort(arr, 0, arrsize - 1);
 
    printf("\nSorted: \n");
    printarray(arr, arrsize);
    return 0;
}
