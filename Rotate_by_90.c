#include <stdio.h>
#include <stdlib.h>
int main(){
    int m,n;scanf("%d%d",&m,&n);
    int *A=malloc(m*n*sizeof(int));
    for(int i=0;i<m;i++)for(int j=0;j<n;j++)scanf("%d",&A[i*n+j]);
    for(int j=0;j<n;j++){
        for(int i=m-1;i>=0;i--){
            printf("%d",A[i*n+j]);
            if(i>0||j<n-1)printf(" ");
        }
    }
    printf("\n");free(A);return 0;
}