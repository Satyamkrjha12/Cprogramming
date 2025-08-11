#include<stdio.h>

void insertion(int Array[],int n){
    for(int i=1;i<n;i++){
        int temp = Array[i];
        int j = i-1;
        while(j>=0 && Array[j]>=temp){
            Array[j+1] = Array[j];
            j--;
        }
        Array[j+1]= temp;
    }
}

int main(){
    int n;
    printf("Enter the total Number of Element You want to add in an Array :- ");
    scanf("%d",&n);

    int Array[n];
    for(int i=0;i<n;i++){
        printf("Enter the Element at %d index :- ",i);
        scanf("%d",&Array[i]);
    }
    insertion(Array,n);
    printf("The Sorted Array is :- ");
    for(int i=0;i<n;i++){
        printf("%d ",Array[i]);
    }
    return 0;
}

