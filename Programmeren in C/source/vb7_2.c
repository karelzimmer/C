/* vb7_2.c : Arrays en funkties
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

void print_vector(v,n) double *v; int n;
{ int i;
  for (i=0; i<n; i++) printf("v[%3d] = %8.3lf\n",i+1,v[i]);
}

main()
{ int i; double vector[10];
  for (i=0; i<10; i++) vector[i] = 1.0;
  print_vector(vector,10);        /* vector is hier het begin-adres */
}
