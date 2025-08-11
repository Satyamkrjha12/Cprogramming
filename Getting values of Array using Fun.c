#include<stdio.h>
void passing(int b[5])
int main(){
    int i;
    int a[10];
    
    for(i=0; i<10 ; i++){
    printf("Enter the %d Element of Array :-", i+1);
    scanf("%d",&a[i]);
    }
    for(i=0; i<10; i++){
        printf(" %d", a[i]);
    }
    passing(a);
    return 0;
}

void passing(int b[5]);{
    printf("Rhe inserted elemnets of the array are :-");
    for(int i=0; i<10; i++){
        scanf("%d \n",&a[i]);
    }
}