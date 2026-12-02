#include <stdio.h>
#include <stdlib.h>

void main(){
    int i,low,high,mid,n,bookID,shelf[100];
    printf("Enter the number of elements in the array");
    scanf("%d",&n);
    printf("\nEnter the Book IDs in ascending order");
    for(i=0;i<n;i++)
        scanf("%d",&shelf[i]);

    printf("\nEnter the bookID to be searched: ");
    scanf("%d",&bookID);
    low=0;
    high=n-1;
    mid=(low+high)/2;

    while(low<=high){
        if(shelf[mid]<bookID){
            low=mid+1;
        }
        else if(shelf[mid]==bookID){
            printf("\nBook ID %d is available on the shelf location %d\n",bookID,mid+1);
            break;
        }
        else{
            high=mid-1;
        }
        mid=(low+high)/2;
    }
    if(low>high){
        printf("\nNOt found! bookID %d isn't available on the shelf \n",bookID);
    }
    return 0;
}
