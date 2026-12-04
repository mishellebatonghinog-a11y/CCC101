#include "stdio.h"

void main () {

    int Mishelle, Batonghinog;
    printf("Enter your integer: ");
    scanf("%i", &Mishelle);

    Batonghinog = Mishelle; 

if (Batonghinog % 2== 0) printf("%i is even", Mishelle);
else printf("%i is odd", Mishelle);
}