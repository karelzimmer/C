/* vb5_11.c : goto en labels
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

main()
{ int i=0;
  marker1:
  i++;
  if (i<10)                       /* dit is een ordinaire for loop */
  { printf("i=%d\n",i); goto marker1;
  }
}
