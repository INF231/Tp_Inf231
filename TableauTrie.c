#include <stdio.h>
#include <stdlib.h>

int main() {
 	int i, j, n;
    printf("Entrez la taille du tableau : ");
    scanf("%d", &n);
    
    int tab[n];
    printf("Entrez les %d éléments : \n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &tab[i]);
    }
    
    for(int i = 0; i < n - 1; i++){
    
    	if(tab[i] > tab[i+1]){
    		printf("non trie\n");
    		return 1;
    	} else {
    		j++;
    	}
    }
    if(j==n - 1){
    	printf("trie\n");
    }
    return 0;
}
