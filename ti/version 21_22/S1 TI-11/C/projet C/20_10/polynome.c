#include <stdio.h>
#include <stdlib.h>
int a,b ;



/* run this program using the console pauser or add your own getch, system("pause") or input loop */
	int main(int argc, char *argv[]) {

	
	
	printf("donner a");
	scanf("%d",&a);
	printf("donner b ");
	scanf("%d",&b);
	while ( a!=0 || b!=0 )
	 {
	   if (a>=b)
	   a=a%b;
	   else
	   b=b%a;
	 }
	 if (a=0)
	 printf(" le pgcd est %d",b);
	 if( b=0)
	 printf(" le pgcd est %d",a);
	
	
	
}
	
	
	
	
