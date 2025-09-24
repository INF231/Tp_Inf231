#include <stdio.h>
#include <stdlib.h>

// Fonction pour echanger deux elements
void Echanger(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

// Fonction pour inverser un tableau
void Inversion(int tab[], int n) {
    int debut = 0;
    int fin = n - 1;
    while (debut < fin) {
        Echanger(&tab[debut], &tab[fin]);
        debut++;
        fin--;
    }
}

// Fonction pour afficher le tableau
void Afficher(int tab[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", tab[i]);
    }
    printf("\n");
}


//Fonction pour remplir un tableau
float Remplissage(int tab[], int n){
    for (int i = 0; i < n; i++) {
        printf("Entrez la valeur entiere du tableau n %d ", i + 1);
        scanf("%d", &tab[i]);
    }
            
}


int main() {

    int* Tab;
    int n;

    printf("Entrer la taille de votre tableau : ");
    scanf("%d", &n);

    Tab = (int*) malloc(n * sizeof(int));

    if (Tab == NULL) {
        printf("Erreur d'allocation mémoire.\n");
        return 1;
    }
    
    Remplissage(Tab, n);

    printf("Tableau original : \n");
    Afficher(Tab, n);

    Inversion(Tab, n);

    printf("Tableau inverse : \n");
    Afficher(Tab, n);
    
    free(Tab);
    return 0;
}
