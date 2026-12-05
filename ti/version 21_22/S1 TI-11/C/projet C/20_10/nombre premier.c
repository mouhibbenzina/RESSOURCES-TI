#include <stdio.h>
#include <stdlib.h>
int i;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
/*==========================================fonction premier=====================================*/
int premier(int a) 
 {
  int j;
  j=2;
  while(j<=(a/2)&& (a%j!=0))
  j=j+1 ;
   if ( j>(a/2))
    return 1;
   else
    return 0;
}

int main(int argc, char *argv[]) {
	printf("les nombre premier entre 1 et 100 :\n");
	for(i=1;i<=100;i++)
	{
	 if (premier(i))
    	printf("%d  ",i);
	}
	
	return 0;
}
