/* vb7_1.c : Een array
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

main()
{ int i; double vector[10];
  for (i=0; i<10; i++)
  { vector[i] = 1.0; printf("i=%3d vector = %10.1f\n",i+1,vector[i]);
  }
}
