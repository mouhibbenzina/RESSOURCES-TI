#include <stdio.h>
#include <stdlib.h>
int n,i,j,s,g,o,k;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	printf("donner un entier :");
	scanf("%d",&n);
	s=n+n-1;
	g=0;
	k=0;
	//top heart
	for (j=1;j<=n;j++)
	//left top
	{for (i=1;i<=s;i++)
	 {printf("*");
	 }
	 for(i=1;i<=g;i++)
	 {printf(" ");
	 }
	 //middle
	
	for (i=1;i<=k;i++)
	 {printf(" ");
	 }
	 
	
	 
	 for (i=1;i<=s;i++)
	 {printf("*");
	 }
	 
	 
	 //2middle
	for (i=1;i<=s;i++)
	 {printf("*");
	 }
	 for(i=1;i<=g;i++)
	 {printf(" ");
	 }
	 //topright
	for (i=1;i<=k;i++)
	 {printf(" ");
	 }
	 for (i=1;i<=s;i++)
	 {printf("*");
	 }
	 k=k+2;
	 //return
	 printf("\n");

	 g=g+2;
	  
	 s=s-2;
	}
	
	//bottom
	k=2;
	o=n*4-4;
	for (j=1;j<=n*2-1;j++)
	{for (i=1;i<=k;i++)
	 {printf("*");
	 }
	 
	 for (i=1;i<=o;i++)
	 {printf(" ");
	 }
	 
	 	 for (i=1;i<=o;i++)
	 {printf(" ");
	 }
	 
	 for (i=1;i<=k;i++)
	 {printf("*");
	 }
	 printf("\n");
	 o=o-2;
	 k=k+2;
	 
	 
	}
	return 0;
}
