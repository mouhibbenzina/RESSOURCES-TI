#include <stdio.h>
#include <stdlib.h>
int T[20];
int i,n,j,c,aux;

//remplissage
void remplir(int V[20],int n)
 {for(i=1;i<=n;i++)
	 {
		printf("donner un entier");
	    scanf("%d",&T[i]); }
 }
 //affichage
 void affichage(int V[20],int n)
 {	printf("\nle contenu du tableau est :\n");		
	for(i=1;i<=n;i++)
	 {
		printf("%d ",T[i]);
	     }	
 }
 //tri avec 0
 void zero(int V[20],int n)
 {for(i=1;i<=n;i++)
  { if (T[i]==0)
     {c=0;
      aux=0;
      for(j=i;j<=n;j++)
      { T[j]=T[j+1];
	  }
	  T[n-c]=aux;
	  c=c+1;
	 }
  }
 }
 //insertion au debut
 void insrtD(int V[20],int n)
 
 { int a;
    printf("\ndonner un entier a inserer");
	scanf("%d",&a);
	
	j=n;
	for(i=1;i<=n;i++)
	{ T[j+1]=T[j];
	j=j-1;
	}
	T[1]=a;
 }
  //insertion au milieu
   void insrtM(int V[20],int n)
 { int a,p;
    printf("\ndonner un entier a inserer");
	scanf("%d",&a);
	printf("\ndonner la position");
	scanf("%d",&p);
	
	j=n;
	for(i=p;i<=n;i++)
	{ T[j+1]=T[j];
	  j=j-1;
	}
	T[p]=a;
 }

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	printf("donner la taill de tableau :");
	scanf("%d",&n);
	remplir(T[20],n);
 	affichage(T[20],n);
 	zero(T[20],n);
 	affichage(T[20],n);
 	insrtD(T[20],n);
 	affichage(T[20],n+1);
 	insrtM(T[20],n);
 	affichage(T[20],n+1);
	return 0;
}
