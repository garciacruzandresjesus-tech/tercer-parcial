#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main (void){
    int A[5];
    int n;

    srand(time(NULL));

    for(int i=0;i<5;i++){
        A[i]=rand()%10;
    }

    for(int i=0;i<5;i++){
        for(int j=0; j<4-i;j++){
            if(A[j]>A[j+1]){
                n=A[j];
                A[j]=A[j+1];
                A[j+1]=n;
            }
        }
    }

    for(int i=0;i<5;i++){
        printf("%d ",A[i]);
    }

    return 0;
}