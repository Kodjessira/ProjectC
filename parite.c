#include <stdio.h>

int main() {
    // Déclaration de la variable
    int nombre;
    // Demander le nombre à l'utilisateur
    printf("Entrez un nombre\n");
    scanf("%d" , &nombre);
    // Tester si le nombre est pair ou impair
    if (nombre % 2 == 0) {
        printf("%d est pair\n" , nombre);
    } else {
        printf("%d est impair\n" , nombre);
        return 0;
    }
}

