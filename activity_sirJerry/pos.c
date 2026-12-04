#include "stdio.h"

void main () {
    int Mishelle;
    float Batonghinog;

printf("(Enter two numbers(int float):");
scanf("%i %f", &Mishelle, &Batonghinog);


if (Mishelle > 0) {
    printf("Your %i is positive\n", Mishelle);
} else if (Mishelle < 0 ) {
    printf("Your %i is negative\n", Mishelle);
} else {
    printf("Your %i is neutral\n", Mishelle);
}

    
if (Batonghinog > 0) {
    printf("Your %.2f is positive\n", Batonghinog);
} else if (Batonghinog < 0 ) {
    printf("Your %.2f is negative\n", Batonghinog);
} else {
    printf("Your %.2f is neutral\n", Batonghinog);
}
    
}