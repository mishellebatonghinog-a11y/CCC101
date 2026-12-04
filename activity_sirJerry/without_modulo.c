#include "stdio.h"

void main () {

    int Mishelle, Batonghinog;
    printf("Enter your integer: ");
    scanf("%i", &Mishelle);

    Batonghinog = Mishelle; 

    while (Batonghinog > 0) {
        Batonghinog -=2;
    }

if (Batonghinog == 0) printf("%i is even", Mishelle);
else printf("%i is odd", Mishelle);
}