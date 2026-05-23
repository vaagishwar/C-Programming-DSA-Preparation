#include<stdio.h>
#include<stdlib.h>
int main()
{   int itt=0;
    while(1){
    char str[101]; 
    int count = 0; 
    if(itt==0){
        printf(">>> Enter a word: ");
        itt=9;
    }else{
        
        printf(">>> Another enter a word: ");
    }
    fgets(str, sizeof(str), stdin); 

    for (int i = 0; str[i] != '\0'; i++) {
        count++;
    }
    
    int n= count-1;
    printf("\n >>>");
    int ad=0;
    for(int i=0;i<n;i++)
    {
        ad+=(int)str[i]-96;
    }
    printf("%d\n",ad);
    }
    return 0;
}
