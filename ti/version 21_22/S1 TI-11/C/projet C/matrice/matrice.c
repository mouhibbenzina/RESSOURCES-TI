#include <stdio.h>
#include <stdlib.h>
int A [10][10];
int B [10][10];
int C [10][10];
int D [10][10];
int T [10][10];
int N [10][10];
int k,z,m,q,n,p,i,j;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
//matrice A
	printf("donner nb de ligne de la matrice A");
	scanf("%d",&n);
	printf("donner le nb des colonnes");
	scanf("%d",&p);
	for (i=0;i<n;i++)
	{
	 for (j=0;j<p;j++)
	 { printf("donner la coef");
	   scanf("%d",&A[i][j]);
	 }
    }
//matrice B
	printf("donner la taille de la matrice B");
	scanf("%d",&m);
	printf("donner le nb des colonnes");
	scanf("%d",&q);
	for (i=0;i<m;i++)
	{
	 for (j=0;j<q;j++)
	 { printf("donner la coef");
	   scanf("%d",&B[i][j]);
	 }
    }
//affichage
    printf("la matrice A est \n");
	for (i=0;i<n;i++)
	{
	 for (j=0;j<p;j++)
	 { 
	   printf("%d  ",A[i][j]);
	   if (j==(p-1))
	    printf("\n");
	 }
	
    }
        printf("la matrice B est \n");
	for (i=0;i<m;i++)
	{
	 for (j=0;j<q;j++)
	 { 
	   printf("%d  ",B[i][j]);
	   if (j==(q-1))
	    printf("\n");
	 }
    }

	 
//somme 
	if (n==m && p==q)
	{
	 for (i=0;i<n;i++)
		{
	 	for (j=0;j<p;j++)
	 	{ C[i][j]=A[i][j]+B[i][j];
	 	}
   		 }
    
           printf("la matrice C est \n");
		for (i=0;i<n;i++)
		{
		 for (j=0;j<p;j++)
		 { 
		   printf("%d  ",C[i][j]);
		   if (j==(p-1))
		    printf("\n");
	 	 } 
   		}
	}
	else 
	printf ("les deux matrice ne sont pas egaux on ne peut pas faire la somme");
	
//produit
       for (k=0;k<n;k++)
	   {
		for (i=0;i<n;i++) 
		{
		 z=0;
		 for (j=0;j<n;j++)
		  { 
		   D[i][k]+=A[i][j]*B[j][k];
	 	  }
   		 }
   		} 
   	 printf("la matrice de produit est \n");
		for (i=0;i<n;i++)
		{
		 for (j=0;j<n;j++)
		 { 
		   printf("%d  ",D[i][j]);
		   if (j==(p-1))
		    printf("\n");
	 	 } 
   		}

//transpose d'une matrice
	for (i=0;i<n;i++)
		{
		 for (j=0;j<p;j++)
		 {
		   T[j][i]=A[i][j];
	 	 } 
   		}
   		   	 printf("la transpose de A est :\n");
		for (i=0;i<n;i++)
		{
		 for (j=0;j<p;j++)
		 { 
		   printf("%d  ",T[i][j]);
		   if (j==(p-1))
		    printf("\n");
	 	 } 
   		}
//nilpotente ou non 
    z=1;
	do
	{k=0;
		for (i=0;i<n;i++)
		{
		 for (j=0;j<p;j++)
		 { if (A[i][j]==0)
		    {k=k+1;
			} 
		  }
		}
		
	/*	if (k==n*p)
	 	{printf("matrice nilpotente d'indice %d",z);
		 }
		 break;
		else
		{
		    for (k=0;k<n;k++)
		   {
			for (i=0;i<n;i++) 
			{
			 z=0;
			 for (j=0;j<n;j++)
			  { 
			   N[i][k]+=A[i][j]*A[j][k];
		 	  }
	   		 }
	   		} 
	   	z=z+1;}*/
	}while(k!=n*p);
printf("%d",k);
   		
	return 0;
}
