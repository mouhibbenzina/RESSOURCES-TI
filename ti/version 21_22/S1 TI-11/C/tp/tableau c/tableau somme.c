#include <stdio.h>
#include <stdlib.h>
int c,s;
int T[50]

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
/*remplissage*/
void remplissage(int t[],int n, int c)
{
  int  i,j ;
 for(i=0;i<n;i++)
 {for(j=1;j<=c;j++)
  {
  printf("donner la valeur de la case  %d \n",i);
  scanf("%d",&t[i,j]);
   }
 }
 
/*somme*/
int somme(T[]tab2d,int l,int c)
{int i,j;
 s=0
 for(i=1;i<=l;i++)
 {
 
  for(j=1;j<=c;j++)
  { s=m[i,j]+s
  }
 } 
 return s   
}

int main(int argc, char *argv[]) {
	saisie(50);
	remplissage(T,n);
	printf("donner la taille du tableau ");
	scanf("%d",&l);
	printf("donner l'hauteur du tableau ");
	scanf("%d",&c);
	prinf("la somme des entier dans le tableau est")
	return 0;
}
