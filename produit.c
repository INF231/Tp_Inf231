#include <stdio.h>
#include <stdlib.h>

int main(){
	int a,b, compteur1 = 0, compteur2 = 0;

	printf("IL S'AGIT DE LA REALISATION DU PRODUIT DE DEUX NOMBRES POSITIFS EN UTILISANT UNIQUEMENT '+1'");
	printf("\nEntrez le premier nombre : ");
	scanf("%d", &a);
	printf("Entrez le second nombre : ");
	scanf("%d", &b);

	for(int i = 0; i < a; i++){

		while(compteur1 < b){
			compteur2++;
			compteur1++;
		}
		compteur1 = 0;
	}

printf("Le resultat est : %d\n", compteur2);
	return 0;
}
