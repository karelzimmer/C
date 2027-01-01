/* vb7_4.c : Een meerdimensionaal array
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

main()
{ int i,j,k,l,big[12][5][7][13], count=1;
  for (i=0;i<12;i++) 
    for (j=0; j<5;j++) 
      for(k=0; k<7; k++) 
        for (l=0; l<13; l++) 
        { big[i][j][k][l]=1;
          printf("a[%d][%d][%d][%d]=%d\n",i,j,k,l,big[i][j][k][l]);
          count++;
        }
  printf("%d numbers\n",count-1);
}
