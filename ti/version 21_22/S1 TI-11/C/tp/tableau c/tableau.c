#include <stdio.h>
#include <stdlib.h>
int n;
int T[100];
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
/*saisie*/
int saisie(int V)
{
  do 
 {printf(" la lecture de la taille de tableau \n");
  scanf("%d",&n);
 }
 while(n<1 || n>V);
 return n;
}

/*remplissage*/
void remplissage(int t[],int n)
{
  int  i ;
 for(i=0;i<n;i++)
  {
  printf("donner la valeur de la case  %d \n",i);
  scanf("%d",&t[i]);
   }
 }
 
 /*affichage*/
int affichage( int V[] ,int n)
 {
 int i;
 for( i=0;i<=n-1;i++)
  printf("%d ",V[i]);
 }

int main(int argc, char *argv[]) {
	saisie(50);
	remplissage(T,n);
	printf("le contenu de tableau est ");
	affichage(T,n);
	
	
	return 0;
}
