/* vb5_9.c : exit
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

main()
{ int i;
  for (i=0; i<100; i++)
  { printf("i heeft de waarde : %3d\n",i);
    if (i==45) exit(9);                    /* verlaat het programma */
  }
  printf("buiten de loop\n");              /* wordt niet uitgevoerd */
}
