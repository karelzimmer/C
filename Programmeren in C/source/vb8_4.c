/* vb8_4.c : Allocatie met malloc() en callo() 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>
#include <stdlib.h>

main()
{ int *vi,i,j,n,m; double *vd; char s[100];
  vi = NULL;                   /* pointer geinitialiseerd naar NULL */
  vd = NULL;
  printf("geef n : "); gets(s); n = atoi(s);
  printf("geef m : "); gets(s); m = atoi(s);
  vi = (int *) calloc((unsigned)n, sizeof(int));
  if (vi) printf("integer array[0..%d] is gealloceerd\n",n);
  else { printf("calloc() error\n"); exit(1); }
  vd = (double *) malloc((unsigned)(m * sizeof(double)));
  if (vd) printf("double array[0..%d] is gealloceerd\n",m);
  else { printf("malloc() error\n"); exit(1); }
  for (i=0; i<n; i++) vi[i] = i;
  for (i=0; i<m; i++) vd[i] = (double) i;
  for (i=0; i<n; i++) printf("vi[%d] = %d\n",i+1,vi[i]);
  for (i=0; i<m; i++) printf("vd[%d] = %f\n",i+1,vd[i]);
}
