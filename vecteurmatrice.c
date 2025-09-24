#include <stdio.h>
#include <stdlib.h>

int main() {
    int m, n, i, j;

    printf("Entrez le nombre de lignes de la matrice A : ");
    scanf("%d", &m);
    printf("Entrez le nombre de colonnes de la matrice A : ");
    scanf("%d", &n);

    double A[m][n];

    printf("Entrez les elements de la matrice A (%d x %d) :\n", m, n);
    for(i = 0; i < m; i++)
        for(j = 0; j < n; j++) {
            printf("A[%d][%d] = ", i+1, j+1);
            scanf("%lf", &A[i][j]);
        }

    int choix;
    printf("\nChoisissez le type de produit :\n");
    printf("1. Matrice × vecteur colonne\n");
    printf("2. Vecteur ligne × matrice\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    if(choix == 1) {
        double colonne[n], result[m];
        printf("Entrez les elements du vecteur colonne ayant %d element) :\n", n);
        for(i = 0; i < n; i++) {
            printf("colonne[%d] = ", i+1);
            scanf("%lf", &colonne[i]);
        }

        for(i = 0; i < m; i++) {
            result[i] = 0;
            for(j = 0; j < n; j++) {
                result[i] = result[i] + A[i][j] * colonne[j];
            }
        }

        printf("Le produit matrice × vecteur colonne est :\n");
        for(i = 0; i < m; i++)
            printf("%.lf\n", result[i]);

    } else if(choix == 2) {
        double ligne[m], result[n];
        printf("Entrez les elements du vecteur ligne ayant %d elements :\n", m);
        for(i = 0; i < m; i++) {
            printf("ligne[%d] = ", i+1);
            scanf("%lf", &ligne[i]);
        }

        for(j = 0; j < n; j++) {
            result[j] = 0;
            for(i = 0; i < m; i++) {
                result[j] = result[j] + ligne[i] * A[i][j];
            }
        }

        printf("Le produit vecteur ligne × matrice est :\n");
        for(j = 0; j < n; j++)
            printf("%.lf ", result[j]);
        printf("\n");

    } else {
        printf("Choix invalide.\n");
    }

    return 0;
}