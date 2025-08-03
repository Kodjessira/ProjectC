#include <stdio.h>

int main() {
int nombre;
    printf("Entrez un nombre pour sa table de multiplication : ");
    scanf("%d", &nombre);
    
    printf("\nTable de multiplication de %d :\n", nombre);
     for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", nombre, i, nombre * i);
    }
}