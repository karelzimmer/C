/* vb5_8.c : break
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

main()
{ int i;
  for (i=0; i<100; i++)
  { printf("i heeft de waarde : %3d\n",i);
    if (i==45) break;                       /* verlaat de loop      */
  }
  printf("buiten de loop\n");               /* wordt wel uitgevoerd */
}
