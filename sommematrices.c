#include <stdio.h>
#include <stdlib.>

#define MAX 10 

int main() {
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];
    int lignes, colonnes;
    int i, j;

    // Saisie des dimensions des matrices
    printf("Entrez le nombre de lignes des matrices (max %d) : ", MAX);
    scanf("%d", &lignes);
    printf("Entrez le nombre de colonnes des matrices (max %d) : ", MAX);
    scanf("%d", &colonnes);

    // Vérification des dimensions
    if(lignes > MAX || colonnes > MAX || lignes <= 0 || colonnes <= 0) {
        printf("Dimensions invalides !\n");
        return 1;
    }

    // Saisie de la première matrice A
    printf("\n=== SAISIE DE LA MATRICE A ===\n");
    for(i = 0; i < lignes; i++) {
        for(j = 0; j < colonnes; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }
    }

    // Saisie de la deuxième matrice B
    printf("\n=== SAISIE DE LA MATRICE B ===\n");
    for(i = 0; i < lignes; i++) {
        for(j = 0; j < colonnes; j++) {
            printf("B[%d][%d] = ", i, j);
            scanf("%d", &B[i][j]);
        }
    }

    // Calcul de la somme C = A + B
    for(i = 0; i < lignes; i++) {
        for(j = 0; j < colonnes; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    // Affichage des matrices
    printf("\n=== MATRICE A ===\n");
    for(i = 0; i < lignes; i++) {
        for(j = 0; j < colonnes; j++) {
            printf("%d\t", A[i][j]);
        }
        printf("\n");
    }

    printf("\n=== MATRICE B ===\n");
    for(i = 0; i < lignes; i++) {
        for(j = 0; j < colonnes; j++) {
            printf("%d\t", B[i][j]);
        }
        printf("\n");
    }

    printf("\n=== SOMME A + B ===\n");
    for(i = 0; i < lignes; i++) {
        for(j = 0; j < colonnes; j++) {
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
