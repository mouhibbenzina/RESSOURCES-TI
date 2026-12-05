#include <stdio.h>
#include <stdlib.h>
#include<C:\Dev-Cpp\include\tableau.h>
int n;
int t[20];
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	do 
	{
	printf("taille de tableau");
	scanf("%d",&n);
    }
	while(n>20 || n<2);
	
	remplir(t,n);
	printf("le contenu du tableau  est : \n");
	affichier(t,n);
	printf("\nla somme est: %d",somme(t,n));
	tri_select(t,n);
	printf("\nle contenu du tableau apres le tri est: \n");
	affichier(t,n);
	inverse(t,n);
	printf("\nle contenu du tableau apres l'inversion est: \n");
	affichier(t,n);
	return 0;
}
