#include <stdio.h>
#include <stdlib.h>

#define MAX 10 

int main() {
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];
    int lignesA, colonnesA, lignesB, colonnesB;
    int i, j, k;

    // Saisie de la première matrice
    printf("Entrez le nombre de lignes de la matrice A (max %d) : ", MAX);
    scanf("%d", &lignesA);
    printf("Entrez le nombre de colonnes de la matrice A (max %d) : ", MAX);
    scanf("%d", &colonnesA);

    printf("Entrez les éléments de la matrice A :\n");
    for(i = 0; i < lignesA; i++) {
        for(j = 0; j < colonnesA; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }
    }

    // Saisie de la deuxième matrice
    printf("\nEntrez le nombre de lignes de la matrice B (max %d) : ", MAX);
    scanf("%d", &lignesB);
    printf("Entrez le nombre de colonnes de la matrice B (max %d) : ", MAX);
    scanf("%d", &colonnesB);

    // Vérification des lignes et des colonnes des matrices
    if(colonnesA != lignesB) {
        printf("\nErreur : Le nombre de colonnes de A doit être égal au nombre de lignes de B !\n");
        printf("Colonnes A = %d, Lignes B = %d\n", colonnesA, lignesB);
        return 1;
    }

    printf("Entrez les éléments de la matrice B :\n");
    for(i = 0; i < lignesB; i++) {
        for(j = 0; j < colonnesB; j++) {
            printf("B[%d][%d] = ", i, j);
            scanf("%d", &B[i][j]);
        }
    }

    // Initialisation de la matrice résultat à zéro
    for(i = 0; i < lignesA; i++) {
        for(j = 0; j < colonnesB; j++) {
            C[i][j] = 0;
        }
    }

    // Calcul du produit des matrices
    for(i = 0; i < lignesA; i++) {
        for(j = 0; j < colonnesB; j++) {
            for(k = 0; k < colonnesA; k++) {
                C[i][j] = C[i][j] + A[i][k] * B[k][j];
            }
        }
    }

    // Affichage des matrices
    printf("\nMatrice A :\n");
    for(i = 0; i < lignesA; i++) {
        for(j = 0; j < colonnesA; j++) {
            printf("%d\t", A[i][j]);
        }
        printf("\n");
    }

    printf("\nMatrice B :\n");
    for(i = 0; i < lignesB; i++) {
        for(j = 0; j < colonnesB; j++) {
            printf("%d\t", B[i][j]);
        }
        printf("\n");
    }

    printf("\nProduit des matrices (A × B) :\n");
    for(i = 0; i < lignesA; i++) {
        for(j = 0; j < colonnesB; j++) {
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
