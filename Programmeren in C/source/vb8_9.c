/* vb8_9.c : Pointers en funkties 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>
#include <stdlib.h>

void v_iclear(v,n) int *v,n; 
{ int i; for (i=0; i<n; i++) v[i]=0;}

void v_iprint(v,n) int *v, n;
{ int i; for(i=0; i<n;i++) printf("v[%d]=%d\n",i+1,v[i]);}

main()
{ int *vi=NULL;
  vi = (int *) malloc(10 * sizeof(int)); /* alloceer */
  v_iclear(vi,10); v_iprint(vi,10); /* funkties met pointer */
}
