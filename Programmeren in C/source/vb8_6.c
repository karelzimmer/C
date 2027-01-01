/* vb8_8.c : Pointers en Arrays 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>
#include <stdlib.h>

main()
{ int i,j,n,m; double **A;  /* matrix A m-rijen en n-kolommen       */
  char s[10];
  A = NULL;
  printf("geef n : "); gets(s); n = atoi(s);
  printf("geef m : "); gets(s); m = atoi(s);
  /* eerst het array van pointers alloceren                         */
  A = (double *(*))calloc((unsigned int)(m),sizeof(double *));
  /* daarna per rij een dynamische allocatie (vectoren)             */
  for (i=0; i<n; i++) 
  { A[i] = NULL;
    A[i] = (double *) calloc((unsigned int)(n), sizeof(double));
  }
  for (i=0; i<m;i++)
    for (j=0; j<n; j++)
      A[i][j] = 10.0;
  for (i=0; i<m;i++)
  { for (j=0; j<n; j++)
      printf("%e ",A[i][j]);
    printf("\n");
  }
}
