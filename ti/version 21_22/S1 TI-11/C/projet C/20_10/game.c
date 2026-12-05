#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <conio.h>
int l,c,t,i;
	const d=1;
	
	
/*de gauche vers le droite*/
void ligned( int l; int c ;int t)
	{
	
	for (i=c;i<=c+t;i++)
	{gotoxy(i,l);
	 printf("*");
	 sleep(d)	}
	}
/*de gauche vers le droite*/
void lignid(int l;int c ;int t);
	{ int i;
	
	for (i=c;i>=c-t;i--)
    	{gotoxy(i,l);
    	 printf("*");
	      sleep(d)	}
	}
/*bas vers le haut*/
void colonHB(int l;int c ;int t);
	{ int i;
	
	for (i=l;i<=l+t+t;i++)
	{gotoxy(c,i);
	 printf("*");
	 sleep(d)	}
	}
/*bas vers le haut*/
void ligned(int l;int c ;int t);
	{ int i;
	
	for (i=l;i>=l-t;i--)
	{gotoxy(c,i);
	 printf("*");
	 sleep(d)	}
	}
	
int main(int argc, char *argv[]) {
	const d=1;
	ligned(1;1;100);

	
	
/*void lignid(int l;int c ;int t);
	{ int i;
	
	for (i=c;i>=c-t;i--)
	{gotoxy(i,l);
	 printf("*");
	 sleep(d)	}
	}

	/*bas vers le haut*/

/*void ligned(int l;int c ;int t);
	{ int i;
	
	for (i=l;i>=l-t;i--)
	{gotoxy(c,i);
	 printf("*");
	 sleep(d)	}
	}
	
	return 0;
}
