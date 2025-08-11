#include<stdio.h>
void largestNumber(int Array[], int Ne);

int main(){
    int n;
    printf("Enter The Number of You want to Enter in an Array:-");
    scanf("%d",&n);

    int Array[n];
    for(int i=0; i<n; i++){
        printf("Enter the %d indexed Element od an Array :-", i);
        scanf("%d",&Array[i]);
    }

    largestNumber(Array, n);
    return 0;
}


void largestNumber(int Array[], int Ne){
    int max = 0;
    for(int i=0; i<Ne; i++){
        if(max<Array[i]){
            max = Array[i];
        }
    }
    printf("The Largest Number of an Array is :- %d",max);
}