#include<stdio.h>
void fabonacci(int x, int i, int j);

int main(){
    printf("Name :- Satyam Kumar Jha \nAdmission No.:- 23SCSE1040262.\n");
    int n;
    printf("Enter the Number:- ");
    scanf("%d",&n);
    int i = 0;
    int j = 1;

    fabonacci(n,i,j);
    return 0;
}

void fabonacci(int x, int i, int j){
    if(x == 0){
        return;
    }else{
        printf("%d  ", i);
        int c  = i + j;
        fabonacci(x-1,j,c);
    }
    
}