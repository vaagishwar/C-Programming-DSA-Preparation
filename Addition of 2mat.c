#include<stdio.h>

int main() {
    
    int mat1[2][2] = {{1,4},{9,2}};
    int mat2[2][2] = {{1,2},{1,0}};
    int mat[2][2];

    for(int i=0; i<2; i++) {

        for(int j=0; j<2; j++) {

            printf("hi ");

            mat[i][j] = mat1[i][j] + mat2[i][j];

            printf("%d ", mat[i][j]);
        }

        printf("\n");
    }

    return 0;
}