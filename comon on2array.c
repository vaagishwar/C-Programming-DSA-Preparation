#include<stdio.h>
#include<stdlib.h>

main(){
    int a[20]={1,2,3,4,5,6,7,8,9,10,11,12,13,4,15,16,17,18,19,20};
    int b[30]={1,22,23,24,25,26,27,8,29,30,31,32,33,34,35,36,19,38,39,40,41,42,43,44,45,46,47,48,49,50};
    printf("Element ");
    for(int i=0;i<20;i++){
        for(int j=0;j<30;j++){
                if(a[i]==b[j])
                    printf("%d,",a[i]);
                    
        }
    }
    printf(" are common in both arrays\n");
    return 0;
}