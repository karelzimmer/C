/* vb10_2.c : Karakter input 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

main()
{ char c;
  c = '0';
  printf("geef een karakter : "); c=getche() ; printf("getche  -> c=%c\n",c);
  printf("geef een karakter : "); c=getchar(); printf("getchar -> c=%c\n",c);
  printf("geef een karakter : "); c=getch()  ; printf("getch   -> c=%c\n",c);
}
