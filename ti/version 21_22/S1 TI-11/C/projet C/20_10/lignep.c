#include <stdio.h>
#include <stdlib.h>
int i,j,k,n;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	/*	printf(" donner n");
	scanf("%d",&n);
	for(i=1; i<=n; i++)
	 { for (j=1;j<=i;j++)
	  printf("x");
	  printf("\n");
}
*/
printf(" donner n");
	scanf("%d",&n);
	for (i=1;i<=n;i++)
	  { 
	  for (j=1;i<=n-i;j++)
	    printf(" ");
	  for (k=1;k<=2*i-1;k++)
	    printf ("x");
	    printf("\n");
	  }

	return 0;
}
