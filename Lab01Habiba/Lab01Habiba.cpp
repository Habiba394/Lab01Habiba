#include <stdio.h>

int main() {
    float rayon, aire;

    printf("Donne le rayon du cercle : ");
    scanf_s("%f", &rayon);

    aire = 3.14 * rayon * rayon;

    printf("Aire du cercle = %.2f\n", aire);

    return 0;
}
