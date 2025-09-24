#include <stdio.h>
#include <stdlib.h>

// Fonction pour echanger deux elements 
void Echanger(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

// Fonction pour trier le tableau a l'ordre croissant en utilisant le tri a bulles
void Bulles(int tab[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < (n - i) - 1; j++) {
            if (tab[j] > tab[j + 1]) {
                Echanger(&tab[j], &tab[j + 1]);
            }
        }
    }
}

// Fonction pour trouver la mediane d'un tableau
float TrouverMedian(int tab[], int n) {

    Bulles(tab, n);

    if (n % 2 != 0) {
        printf("Tableau impaire\n");
        return (float)tab[n / 2];
    } else {
        printf("Tableau paire\n");
        return (float)(tab[(n - 1) / 2] + tab[n / 2]) / 2;
    }
}

//Fonction pour remplir un tableau
float Remplissage(int tab[], int n){
    for (int i = 0; i <= n - 1; i++) {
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

    float median = TrouverMedian(Tab, n);
    printf("La médiane du tableau est : %.2f\n", median);
    
    free(Tab);
    return 0;
}
