#include <stdio.h>
#include <stdlib.h>
int n ;
float i,h;


/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	printf("donner n");
	scanf("%d",&n);
	h=0;
	for (i=1; i<=n ; i++)
	 h=h+(1/i);
	printf( " la somme de cette serie harmonique est %f",(float) h);
	return 0;
}
