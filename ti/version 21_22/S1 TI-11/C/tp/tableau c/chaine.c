#include <stdio.h>
#include <stdlib.h>
char mot[100];
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
/******longeur*******/
int longeur(char v[])
{ int i;
  i=0;
  while (v[i]!='\0')
   i=i+1;
 return i;
}
/********nbmot*****/
int nbmot(char v[])
{ int i,s;
  i=0;
  s=0;
  while (v[i]!='\0')
  {
   if (v[i]==' ')
    {
	 s++;
	}
   i++;
  }  
 return s;
}
 

int main(int argc, char *argv[]) {
	printf("donner une chaine");
	scanf("%s",&mot);
    printf("la longeur de la chaine %d \n",longeur(mot));
	printf("le nb  des mots %d ",nbmot(mot));
	return 0;
}
