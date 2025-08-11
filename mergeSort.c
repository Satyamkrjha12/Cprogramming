#include<stdio.h>
void MergeSort(int Array[], int low, int high);
void Merge(int Array[], int temp[], int low, int mid, int mid2, int high);
void print_array(int Array[], int size);

int main() {
    int n;
    printf("Enter the number of elements you want to add in an array: ");
    scanf("%d", &n);

    int Array[n];
    for(int i = 0; i < n; i++) {
        printf("Enter the %d indexed element in the array: ", i);
        scanf("%d", &Array[i]);
    }

    int low = 0;
    int high = n - 1;

    MergeSort(Array, low, high);

    printf("The sorted array: ");
    print_array(Array, n);
    
    return 0;
}

void MergeSort(int Array[], int low, int high) {
    if (low < high) {
        int mid = (low + high) / 2;
        int temp[high + 1];
        MergeSort(Array, low, mid);
        MergeSort(Array, mid + 1, high);
        Merge(Array, temp, low, mid, mid + 1, high);
    }
}

void Merge(int Array[], int temp[], int low, int mid, int mid2, int high) {
    int i = low;
    int j = mid2;
    int k = low;

    while (i <= mid && j <= high) {
        if (Array[i] <= Array[j]) {
            temp[k] = Array[i];
            k++;
            i++;
        } else {
            temp[k] = Array[j];
            k++;
            j++;
        }
    }

    while (i <= mid) {
        temp[k] = Array[i];
        k++;
        i++;
    }

    while (j <= high) {
        temp[k] = Array[j];
        k++;
        j++;
    }

    for (i = low; i <= high; i++) {
        Array[i] = temp[i];
    }
}

void print_array(int Array[], int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", Array[i]);
    }
    printf("\n");
}