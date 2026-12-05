#include <stdio.h>
#include <stdlib.h>
int a,b,aide ;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	 if ( a==b==0)
     printf("impossible ");
	else
	{
	while ( b!=0)
	 { aide =a;
	   a=b;
 	   b=aide % b ;
     }   
	 printf("le pgcd  %d"); 
    } 
	
	
}
