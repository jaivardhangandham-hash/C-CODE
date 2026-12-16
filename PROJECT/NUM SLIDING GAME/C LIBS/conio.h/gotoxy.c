#include <stdio.h>
#include<conio.h>

int main( void )
{
   int x, y;
   printf("ENTER x - ") ; scanf("%d",&x) ;
   printf("ENTER y - ") ; scanf("%d",&y) ;
   clrscr();
   gotoxy(x, y);

   printf("gotoxy jumps to cursor position x%d y%d.",x,y);

   getch();
   return 0;
}