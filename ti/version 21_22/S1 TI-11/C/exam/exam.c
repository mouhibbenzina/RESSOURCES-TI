#include <stdio.h>
#include <stdlib.h>
int T[100];
int j,n,s,k,i;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	printf("donner un chiffre ");
	scanf("%d",&n);
	k=0;
	while (n/10!=0)
	{ T[k]=n%10;
	  n=n/10;
      k=k+1; 
	}
	
	printf("\n le resultas est : \n");
	if (k==0)
		{
		 printf("%d",n);
		}
	else
		{ for(i=0;i<=k;i++)
	    	{      printf("%d",T[i]);
	    	       printf("%d",n);
		    }
		}
	    

	
	return 0;
}
