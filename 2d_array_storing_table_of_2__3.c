#include <stdio.h>

void table(int rows, int array[rows][10]);

int main() {
    int Rows;
    printf("Enter the Number of Rows: ");
    scanf("%d", &Rows);

    int Array[Rows][10];
    table(Rows, Array);
    return 0;
}

void table(int r, int array[r][10]) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < 10; j++) {
            array[i][j] = (i + 1) * (j + 1);
        }
    }
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < 10; j++) {
            printf("%d ", array[i][j]);
        }
        printf("\n");
    }
}