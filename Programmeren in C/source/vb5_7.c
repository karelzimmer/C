/* vb5_7.c : switch()
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

main()
{ char ch = '\0'; /* initialisatie van char ch */
  do
  { ch = getchar();
    switch (ch)
    { case 'a' : printf("keuze a\n"); break;
      case 'b' : printf("keuze b\n"); break;
      case 'c' : printf("keuze c\n"); break;
      default : break;
    }
  }
  while (ch!='Q');
}
