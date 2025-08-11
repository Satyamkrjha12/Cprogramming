#include<stdio.h>

int main(){
    int n;
    printf("Enter the NUmber of Elements you want to Add in an Array:- ");
    scanf("%d",&n);

    int Array[n];
    int * ptr = Array;
    int sum = 0;

    for(int i = 0; i<n; i++){
        printf("Enter the %d indexed Element in an Array :-",i);
        scanf("%d", ptr);
        sum += *(ptr);
        ptr++;
    }

    printf("Sum of all Elements of Array :- %d", sum);

    return 0;

}
