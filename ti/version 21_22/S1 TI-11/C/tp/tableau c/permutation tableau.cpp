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
  printf(" \n %d ",V[i]);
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
/*inversion*/
int inverse(int V[],int n)
{
int a,j,i ;
j=n-1; 
for (i=0; i<(n)/2 ;i++)
  {
   a=T[i];
   T[i]=T[j];
   T[j]=a;
   j=j-1;
   } 
}
/*min*/
int min(int V[] , int n)
{
int i,m ;
m=V[0];
 for(i=1;i<n;i++)
 {
 	if(m>V[i]);
 	 m=V[i];
 }
 return m ;
}
/*max*/
int max(int V[] , int n)
{
int i,ma ;
ma=V[0];
 for(i=1;i<n;i++)
 {
 	if(ma<V[i])
 	 ma=V[i];
 }
 return ma ;
} 
/*la premier occurence*/
/*int nb_occ(int V[] ,int n,int x)
{
int pos,i
 i=1
 pos=-1
 do 
  {if
   pos=i
   else
   i=i+1
  }
  while ( i<=n && pos=-1)
}*/

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {


	saisie(50);
	remplissage(T,n);
	printf("le contenu de tableau est ");
	affichage(T,n);
	printf("\n choisir un nombre a trouver   ");
 	scanf("%d",&x);
	printf("le nombre d'occurence est: %d",nb_occ(T,n,x));
	inverse(T,n);
	printf("\n l'inverse est :");
	affichage(T,n);
	printf("\n le min est:%d \n",min(T,n));
	printf(" le max est:%d \n",max(T,n));
	
	
	return 0;
}
