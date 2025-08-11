#include<stdio.h>
void bubblesort(int Array[],int Ne);

int main(){int n;
    printf("Enter the No. of Elements you want to Enter in an Array :- ");
    scanf("%d",&n);

    int Array[n];
    for(int i=0; i<n; i++){
        printf("Enter the %d indexed element in an Array :- " , i);
        scanf("%d",&Array[i]);
    }

    bubblesort(Array,n);
    return 0;
}

void bubblesort(int Array[],int Ne){
    for(int i=0; i<Ne-1; i++){
        for(int j=0; j<Ne-1; j++){
            if(Array[j]>Array[j+1]){
                int temp = Array[j];
                Array[j] = Array[j+1];
                Array[j+1] = temp;
            }
        }
    }

    for(int i=0; i<Ne; i++){
        printf("%d ",Array[i]);
    }
}