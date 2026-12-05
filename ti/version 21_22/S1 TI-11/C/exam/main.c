#include <stdio.h>
#include <stdlib.h>
int T[100];
int j,p,n,k,i;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {

	printf("donner un chiffre ");
	scanf("%d",&n);
	p=n;
	k=1;
	while (n/10!=0)
	{ n=n/10;
      k=k+1; 
	}
	for(i=0;i<k;i++)
	{ 
	  T[i]=p%10;
	  p=p/10;
	}
	
	printf("le resultas est:");
		{ for(i=0;i<k;i++)
	    	{  printf("%d",T[i]);
		    }
		}
	   
	return 0;
}
