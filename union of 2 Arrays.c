#include <stdio.h>

void addElements(int array[], int m) {
    for (int i = 0; i < m; i++) {
        printf("Enter array elements : ");
        scanf("%d", &array[i]);
    }
}

void printArray(int array[], int size) {
    printf("{");
    for (int i = 0; i < size; i++) {
        printf("%d, ", array[i]);
    }
    printf("}");
    printf("\n");
}

void findUnion(int array1[], int array2[], int array3[], int x, int m, int n) {
    int index = 0;
    int temp;
    for (int i = 0; i < m; i++) {
        if(array1[i]==array1[i+1])
        {
            temp=array1[i];
        }
        else
        array3[index++] = array1[i];
    }
    for (int i = 0; i < n; i++) {
        int found = 0;
        for (int j = 0; j < m; j++) {
            if (array2[i] == array1[j]) {
                found = 1;
                break;
            }
        }
        if (!found) {
            array3[index++] = array2[i];

        }
    }
    printf("The union of the array1 and array2 is : ");
    printArray(array3, index);
}

int main() {
    int m, n;
    printf("Enter number of elements in Array1 : ");
    scanf("%d", &m);
    printf("Enter number of elements in Array2 : ");
    scanf("%d", &n);
    int array1[m];
    int array2[n];
    int x = m + n;
    int array3[x];

    addElements(array1, m);
    addElements(array2, n);
    findUnion(array1, array2, array3, x, m, n);
    return 0;
}