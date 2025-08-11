#include<stdio.h>

int main(){
    int n,i;
    printf("Enter the number of Element you want to  store in an Array :-");
    scanf("%d",&n);

    int Array[n];
    for(int i=0; i<n; i++){
        printf("Enter the %d indexed Element in an Array:- ",i);
        scanf("%d",&Array[i]);
    }

    
        if( i<2){
            printf("Array is Short \n");
        } else if(i<3){
            printf("The Element at 3rd Position is %d \n" ,Array[2]);
            printf("The Element at 4th postion is not present \n");
        }else if(i>=3){
            printf("The Element at 3rd Position is %d \n",Array[2]);
            printf("The Element at 4th Position is %d \n",Array[3]);
        }
    
    return 0;
}