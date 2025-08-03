#include <stdio.h>

int main() {
    int somme = 0;
    somme = 0;
    
    for (int i = 1; i <= 10; i++) {
        somme += i;
    }
    
    printf("Calcul avec boucle :\n");
    printf("1 + 2 + 3 + 4 + 5 + 6 + 7 + 8 + 9 + 10 = %d\n", somme);
    }