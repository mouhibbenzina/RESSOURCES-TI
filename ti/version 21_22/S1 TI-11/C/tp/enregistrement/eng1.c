#include <stdio.h>
#include <stdlib.h>

typedef struct 
{int jj;
int mm;
int aa;
}madate;

typedef struct
{int num;
char rue[20];
char cite[20];
char villle[20];
int codep;
}adress;

typedef struct
{char nom[20];
char prenom[20];
int ninsc;
madate datenaiss;
adress adr;
char classe[10];
}etudiant ;



int main(int argc, char *argv[]) {
	etudiant e;
	
	 printf("\n saisie d'un etudiant ");
	 printf("\n donner le nom ");
	 scanf("%s",e.nom);
	 printf("\n donner le prenom ");
	 scanf("%s",e.prenom);
	 printf("\n donner le num d'inscription");
	 scanf("%s",&e.ninsc);
	 
	 printf("\n lecture de la date de naissance  ");
	 printf("\n donner le jour :");
	  scanf("%d",&e.datenaiss.jj);
 	 printf("\n donner le mois :");
 	  scanf("%d",&e.datenaiss.mm);
 	 printf("\n donner l'année' :");
 	  scanf("%d",&e.datenaiss.aa);
 	  
     printf("\n lecture d'adress");
	  printf("\n donner le numero :");
	  scanf("%d",&e.adr.num);
	  printf("\n donner le rue :");
	  scanf("%s",e.adr.rue);
	  printf("\n donner le cite :");
	  scanf("%s",e.adr.cite);
	  printf("\n donner le ville :");
	  scanf("%s",e.adr.villle);
	  printf("\n donner le codepostal :");	 
	  scanf("%d",&e.adr.codep);
	  
	  printf("\n donner le classe:");
	  scanf("%s",e.classe);
	  
	  //affichage
	  printf("\n----------------------------------------");
	  printf("\n nom: %s",e.nom);
	  printf("\n prenom: %s",e.prenom);
	  printf("\n num inscription: %d",e.ninsc);
	  printf("\n date de naissance : %d/%d/%d",e.datenaiss.jj,e.datenaiss.mm,e.datenaiss.aa);
	  printf("\n adress:\n \t numero:%d \n \t rue:%s \n \t cite:%s \n \t ville:%s \n \t codepostal:%d",e.adr.num,e.adr.rue,e.adr.cite,e.adr.villle,e.adr.codep);
	  printf("\n class: %s",e.classe);
	  printf("\n----------------------------------------");
	return 0;
}
