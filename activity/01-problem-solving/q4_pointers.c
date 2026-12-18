#include <stdio.h>

// Exchange the values of two variables using pointers 
void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

// Accept two numbers, swap their values, and display the results 
int main() {
    int x, y;

    // Ask the user to enter two numbers 
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    // Display the original values before swapping 
    printf("Before: x=%d y=%d\n", x, y);

    // Call the swap function to exchange the values 
    swap(&x, &y);

    // Display the values after swapping */
    printf("After:  x=%d y=%d\n", x, y);

    // Display the memory address of variable x */
    printf("Address of x: %p\n", (void *)&x);

    return 0;
}
