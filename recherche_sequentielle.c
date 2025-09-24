
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, element, trouve = 0;

    printf("Entrez la taille du tableau : ");
    scanf("%d", &n);

    int tab[n];
    printf("Entrez les %d elements :\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &tab[i]);
    }

    printf("Entrez l'element a rechercher : ");
    scanf("%d", &element);

    for (i = 0; i < n; i++) {
        if (tab[i] == element) {
            printf("Element %d se trouve a la position %d.\n", element, i + 1);
            trouve = 1;
            break;
        }
    }

    if (!trouve) {
        printf("Element %d non trouve.\n", element);
    }

    return 0;
}
