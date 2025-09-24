#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    double scalaire = 0;

    printf("Entrez la taille du vecteur : ");
    scanf("%d", &n);

    double u[n], v[n];

    printf("Entrez les coordonnees du vecteur u :\n");
    for(i = 0; i < n; i++) {
        printf("u[%d] = ", i+1);
        scanf("%lf", &u[i]);
    }

    printf("Entrez les coordonnees du vecteur v :\n");
    for(i = 0; i < n; i++) {
        printf("v[%d] = ", i+1);
        scanf("%lf", &v[i]);
    }

    for(i = 0; i < n; i++) {
        scalaire = scalaire + u[i] * v[i];
    }

    printf("Le produit scalaire u · v = %.lf\n", scalaire);

    return 0;
}