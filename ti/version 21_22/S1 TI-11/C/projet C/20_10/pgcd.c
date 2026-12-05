#include <stdio.h>
#include <stdlib.h>
int a,b ,aide;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	/*	while ( a!=0 || b!=0 )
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
	
	printf("donner a");
	scanf("%d",&a);
	printf("donner b ");
	scanf("%d",&b);*/

    if ( a==b==0)
     printf("impossible ");
	else
	{
	while ( b!=0)
	 { aide =a;
	   a=b;
 	   b=aide % b ;
     }   
	 printf("le pgcd est %d"); 
    } 
	
		return 0;
	
}
