#include<stdio.h>
void elementInArray(int array[],int Ne,int Se);

int main(){
    int n;
    printf("Enter the Number of Element in an Array :-");
    scanf("%d",&n);
    int Array[n];
    for (int i = 0; i < n; i++){
        printf("Enter the %d indexed Element in an Array :- ", i);
        scanf("%d",&Array[i]);
    }
    int Se;
     printf("Enter the Element you want to search :-");
    scanf("%d",&Se);

    elementInArray(Array,n,Se);
    return 0;
}


void elementInArray(int array[],int Ne,int Se){
    for(int i=0;i<Ne; i++){
        if(array[i] == Se){
            printf("The Element is on %d Index",i);
        }
    } 
}