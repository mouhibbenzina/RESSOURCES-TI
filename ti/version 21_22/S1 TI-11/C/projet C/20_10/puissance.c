#include <stdio.h>
#include <stdlib.h>
int m,x,s,i,n; 

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	printf("donner un entier ");
	scanf("%d",&x);
	printf("donner la puissance ");
	scanf("%d",&m);
	n=abs(m);
	if ( x==0 || x==1 )
	  {
	  s=x;
	  printf("le resultat est :%d",s);
      }
	else
    	{
    	s=1 ;
	    for (i=1 ; i<=n; i++)
        	s=s*x;
        if (m>0)
   	      printf(" le resultas est : %d ",s);
   	    else 
   	      printf("le resultat est : %f", (float)1/s);
        }
   	
   
   	

	return 0;
}
