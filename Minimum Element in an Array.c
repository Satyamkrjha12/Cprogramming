#include<stdio.h>
void minimumInArray(int Array[],int Ne);

int main(){
    int n;
    printf("Enter the Number Of Elements In an Array :-");
    scanf("%d",&n);

    int Array[n];
    for(int i=0; i<n; i++){
        printf("Enter the %d index Element of an Array :-", i);
        scanf("%d",&Array[i]);
    }

    minimumInArray(Array,n);
    return 0;
}

void minimumInArray(int Array[],int Ne){
    int Min;
    for(int i=0; i<Ne; i++){
        if(Array[i]<Min){
            Min = Array[i];
        }
    }
    printf("The Minimum Element is %d \n",Min);
}