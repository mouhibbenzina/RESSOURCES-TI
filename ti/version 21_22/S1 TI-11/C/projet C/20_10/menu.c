#include <stdio.h>
#include <stdlib.h>
int choix ;
int x,y,z ;
int saisie,rep;


/* run this program using the console pauser or add your own getch, system("pause") or input loop */
 void lecture()
 {
printf("donner un entier :");
   scanf("%d",&x);
printf("donner un entier :");
  scanf("%d",&y);
printf("donner un entier :");
   scanf("%d",&z);
}
/*==========================================fonction somme=====================================*/
 int somme(int a , int b , int c)
 {
 return x+y+z;
}
 /*==========================================fonction produit=====================================*/
 int produit( int a, int b , int c)
 {
 return a*b*c;
}
/*==========================================fonction maximum=====================================*/
  int maximum(int a, int b)
   {
   if (a<b)
    return b;
   else 
    return a;
}
/*==========================================fonction minimum=====================================*/
int minimum(int a, int b)
{
if (a<b)
    return a;
   else 
    return b ;
}

int main(int argc, char *argv[]) {
	for(;;)
	{
	
	printf("|=========================================================|\n");
	printf("|0. saisie des trois chiffres                             |\n");
	printf("|1. calcule somme                                         |\n");
	printf("|2. calcule produit                                       |\n");
	printf("|3. afficher le maximum des trois chiffres                |\n");
	printf("|4. afficher le minimum des trois chiffres                |\n");
    printf("|5. quitter                                               |\n");
	printf("|=========================================================|\n");
	
	printf("taper votre choix: ");
	scanf("%d",&choix);
    
	switch (choix)
	{

	case 0: lecture();
	         saisie=1;
			 break;
	case 1:if (saisie)
	        printf("la somme des trois nombre est %d :\n",somme(x,y,z));
	        else 
	        printf("attention vous n'aver pas taper de nombre");
	         break;
	case 2:
         	if (saisie)
	        printf("le produit des trois nombre est %d :\n",produit(x,y,z));
	        else 
	        printf("attention vous n'aver pas taper de nombre\n");
	         break;
	case 3:if (saisie)
	        printf("le maximum des trois nombre est %d :\n",maximum(maximum(x,y),z));
          	else 
	        printf("attention vous n'aver pas taper de nombre\n");
	         break;
 	case 4:if (saisie)
	        printf("le minimum des trois nombre est %d :\n",minimum(minimum(x,y),z));
        	else 
	        printf("attention vous n'aver pas taper de nombre\n");
	         break;           
    case 5:
    printf("voulez vous vraiment quitter ?");
    scanf("%d",rep);
	        break;
	default : printf("choix incorrect \n") ;
   }
   if (rep==1)
    break;
    system("pause");
    system("cls");
}
	return 0;
}
