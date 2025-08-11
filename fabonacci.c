#include<stdio.h>
void Fabonaci(int n);

void main(){
    int d;
    printf("Enter the Number :-");
    scanf("%d",&d);
    
    Fabonaci(d);
    return ;
}

void Fabonaci(int n){
    int a[n];
    for(int i=0; i<n; i++){
    a[0] = 0;
    a[1] = 1;
    a[i] = a[i-1] + a[i-2];
    }
    for(int i=0; i<n; i++){
        printf("%d "  , a[i]);
    }
}