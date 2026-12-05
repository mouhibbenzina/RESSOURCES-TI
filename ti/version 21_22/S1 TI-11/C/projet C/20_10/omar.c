#include <stdio.h>
#include <stdlib.h>
int a,b,s;
/*================================================somme========================================*/
int somme(int a,int b)
{ return a+b;

}


/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	printf("donner deux entiers");
	scanf("%d %d",&a,&b);
	printf("la somme est %d",a+b);
	
	return 0;
}
