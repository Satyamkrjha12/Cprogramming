#include <stdio.h>

void Quick(int Array[], int low, int high);
int partition(int Array[], int low, int high);

int main() {
    int n;
    printf("Enter the number of elements you want to enter in an Array: ");
    scanf("%d", &n);

    int Array[n];
    for (int i = 0; i < n; i++) {
        printf("Enter the %d indexed element in an Array: ", i);
        scanf("%d", &Array[i]);
    }
    int low = 0;
    int high = n - 1;

    Quick(Array, low, high);

    printf("Sorted Array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", Array[i]);
    }
    printf("\n");

    return 0;
}

void Quick(int Array[], int low, int high) {
    if (low < high) {
        int p = partition(Array, low, high);
        Quick(Array, low, p - 1);
        Quick(Array, p + 1, high);
    }
}

int partition(int Array[], int low, int high) {
    int pivot = Array[low];
    int i = low + 1;
    int j = high;
    while (i <= j) {
        while (i <= j && Array[i] <= pivot){
            i++;
        }
        while (Array[j] > pivot) {
            j--;
        }
        if (i < j) {
            int temp = Array[i];
            Array[i] = Array[j];
            Array[j] = temp;
        }
    }
    int temp = Array[low];
    Array[low] = Array[j];
    Array[j] = temp;
    return j;
}
