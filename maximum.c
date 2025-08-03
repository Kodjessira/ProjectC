#include <stdio.h>

int main() {
    float nombre1, nombre2;
    
    printf("Entrez nombre1: ");
    scanf("%f", &nombre1);
    printf("Entrez nombre2: ");
    scanf("%f", &nombre2);
    
    if (nombre1 > nombre2) {
        printf("Le plus grand nombre est: %.2f\n", nombre1);
    } else if (nombre2 > nombre1) {
        printf("Le plus grand nombre est: %.2f\n", nombre2);
    } else {
        printf("Les deux sont egaux: %.2f\n", nombre1);
    }
    
    return 0;
}