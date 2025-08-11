#include<stdio.h>

struct  student
{
    int Roll_No;
    int Age;
    char Name[20];
};
void studentData(struct student S1);


int main(){
    struct student s1,s2,s3,s4;
    studentData(s1);
    studentData(s2);
    studentData(s3);
    studentData(s4);
    return 0;
}

void studentData(struct student s1){
    printf("Enter the Student Roll Number :- ");
    scanf("%d",&s1.Roll_No);
    printf("Enter the Student Age :- ");
    scanf("%d",&s1.Age);
    printf("Enter the Student Name :- ");
    scanf("%s",&s1.Name);
}