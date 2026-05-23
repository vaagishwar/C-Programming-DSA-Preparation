#include<stdio.h>
main(){
    int mat1 [3][3]={{1,4,3},{9,2,4},{0,-3,1}},mat2 [3][3]={{1,2,4},{1,0,3},{0,3,8}},mat [3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            mat[i][j]=mat1[i][j]+mat2[i][j];
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    return 0;
}