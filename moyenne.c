#include <stdio.h>

int main() {
    float note1, note2, note3, moyenne;
    printf("Entrez la première note : ");
    scanf("%f", &note1);
    printf("Entrez la deuxième note : ");
    scanf("%f", &note2);
    printf("Entrez la troisième note : ");
    scanf("%f", &note3);
    
    moyenne = (note1 + note2 + note3) / 3.0;
    printf("La moyenne des trois notes est : %.2f\n", moyenne);
    
    return 0; 
}