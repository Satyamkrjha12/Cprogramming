#include<stdio.h>

int main(){
    int n,x,e;
    printf("Enter the Number Of Elements In an Array :-");
    scanf("%d",&n);

    int Array[n];
    for(int i=0; i<n; i++){
        printf("Enter the %d index Element of an Array :-", i);
        scanf("%d",&Array[i]);
    }

    
    printf("Enter 1 If you want to traverse an Array\nEnter 2 If you want to search Element in an Array.");
    printf("Enter :- ");
    scanf("%d",&x);

    switch(x){
        case 1:
        printf("The Array is :- ");
        for(int i=0;i<n; i++){
        printf(" %d \n",Array[i]);
        }
        break;
        case 2:
        printf("Enter the Element You want to Search in an Array :-");
        scanf("%d",&e);
        for(int i=0;i<n;i++){
            if(Array[i]==e){
                printf("The Element is in an Array at Indexed %d",i);
            }
        }
        break;
    }
    
    return 0;
}