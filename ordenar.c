#include<stdio.h>

int main (void){
    int A[5];
    int n;

    for(int i=0;i<5;i++){
        scanf("%d",&A[i]);
    }

    for(int i=0;i<5/2;i++){
        n=A[i];
        A[i]=A[4-i];
        A[4-i]=n;
    }

    return 0;
}