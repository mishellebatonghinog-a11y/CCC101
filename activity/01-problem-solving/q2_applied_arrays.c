#include <stdio.h>


int linearSearch(const int a[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
            return i;
        }
    }

    return -1;
}


void bubbleSort(int a[], int n) {
    int temp;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int main() {
    int data[6] = {42, 15, 8, 23, 4, 16};
    int Batonghinog;
    int Mishelle;

    
    printf("Original: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    
    printf("\nEnter a number to search: ");
    scanf("%d", &Batonghinog);

    
    Mishelle = linearSearch(data, 6, Batonghinog);

    if (Mishelle != -1) {
        printf("Found %d at index %d\n", Batonghinog, Mishelle);
    } else {
        printf("%d not found\n", Batonghinog);
    }

    
    bubbleSort(data, 6);

    
    printf("Sorted: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    return 0;
}