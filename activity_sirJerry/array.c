#include "stdio.h" 

int maximum(int Mishelle[]) {
    int max = Mishelle[0];

    for (int i=0; i < 10; i++) {
        if (Mishelle[i] > max)
            max = Mishelle[i];
    }
    return max;
}

int minimum(int Batonghinog[]) {
    int min = Batonghinog[0];

    for (int i=0; i < 10; i++) {
        if (Batonghinog[i] < min)
            min = Batonghinog[i];
    }
    return min;
}

void main() {
    
    int x [10] = {1,2,3,4,5,6,7,8,9,10};
    
    printf("Maximum number is: %i\n", maximum(x));
    printf("Minimum number is: %i\n", minimum(x));
}