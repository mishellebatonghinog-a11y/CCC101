#include <stdio.h>

// Find a number in the array one by one 
int linearSearch(const int a[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
            return i;
        }
    }

    return -1;
}

// Sort the array from smallest to biggest 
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

// Display the original array, search for a number, and sort the array 
int main() {
    int data[6] = {42, 15, 8, 23, 4, 16};
    int Batonghinog;
    int Mishelle;

    // Display the original array 
    printf("Original: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    // Ask the user for a number to search  
    printf("\nEnter a number to search: ");
    scanf("%d", &Batonghinog);

    // Search for the target number and get its index 
    Mishelle = linearSearch(data, 6, Batonghinog);

    // Display whether the number was found 
    if (Mishelle != -1) {
        printf("Found %d at index %d\n", Batonghinog, Mishelle);
    } else {
        printf("%d not found\n", Batonghinog);
    }

    // Arrange the array in ascending order 
    bubbleSort(data, 6);

    // Display the sorted array 
    printf("Sorted: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    return 0;
}
