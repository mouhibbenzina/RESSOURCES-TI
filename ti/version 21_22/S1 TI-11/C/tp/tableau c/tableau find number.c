#include <stdio.h>
#include <stdlib.h>
int n,x;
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
 /*find*/
 int nb_occ(int V[] ,int n,int x)
 { 
   int c,i ;

 	c=0;
 	for (i=0;i<n;i++)
 	{
	 if(T[i]==x)
 	 c=c+1;	
	}
	return c;
  }
  /*tri-a bull*/
  void tribull(int V[],int n)
  {int x,i,j;
    for (i=1;i<n;i++)
    {for (j=i;j<n;j--)
    { if (V[j]<V[j-1])
    	{x=V[j];
    	 V[j]=V[j-1];
    	 V[j-1]=x;
		}
	}
	}
  }

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	saisie(50);
	remplissage(T,n);
	printf("le contenu de tableau est ");
	affichage(T,n);
	tribull(T,n);
		printf("le contenu de tri est ");
		affichage(T,n);
	printf(" \n choisir un nombre a trouver   ");
 	scanf("%d",&x);
	printf("le nombre d'occurence est: %d",nb_occ(T,n,x));
	
	
	return 0;
}
