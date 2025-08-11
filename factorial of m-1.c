#include<stdio.h>

int main(){
    int n;
    printf("Name :- Satyam Kumar Jha \nAdmission No.:- 23SCSE1040262.\n");
    printf("Enter the Number:- ");
    scanf("%d",&n);
    int fac = 1;
    if(n==0){
        printf("The Factorial is :- 0.");
    }else if (n==1)
    {
    printf("The Factorial is :- %d.", fac);
    }else if(n>1){
        for(int i=1; i<=n; i++){
            fac *= i;
        }
        printf("The Factorial is :- %d.", fac);
    }
}