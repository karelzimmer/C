/* vb5_5.c : while
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

main()
{ char ch = '\0';                      /* initialisatie van char ch */
  while (ch!='Q') ch = getchar();      /* stop als Q ingetypt is    */
}
