#include <stdio.h>
#include <stdlib.h>

int main(){
    int n,i,j,temp;
    printf("Enter number of students ");
    scanf("%d",&n);
    int score[n];
    printf("Enter the scores of %d students:\n",n);
    for(i=0;i<n;i++){
        scanf("%d",&score[i]);
    }
    for(i=0;i<n;i++){
        for(j=0;j<n-i-1;j++){
            if(score[j]<score[j+1]){
                temp=score[j];
                score[j]=score[j+1];
                score[j+1]=temp;
            }
        }
    }
    printf("\n Scores in Descending Order:\n");
    for(i=0;i<n;i++){
        printf("%d ",score[i]);
    }
    return 0;
}
