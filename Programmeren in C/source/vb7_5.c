/* vb7_5.c : Meerdimensionale arrays en funkties 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

void print_array(mat,n) int mat[][5][7][13]; /* lengte index 1 is n */  
{ int i,j,k,l;
  for (i=0;i<n;i++)
    for (j=0; j<5;j++) 
      for(k=0; k<7; k++)
        for (l=0; l<13; l++) 
          printf("big[%d][%d][%d][%d]=%d\n",
                  i+1,j+1,k+1,l+1,mat[i][j][k][l]);
}

main()
{ int i,j,k,l,big[12][5][7][13], count=0;
  for (i=0;i<12;i++) 
    for (j=0; j<5;j++) 
      for(k=0; k<7; k++) 
        for (l=0; l<13; l++) 
        { big[i][j][k][l]=1;
          count++;
        }
  print_array(big,12);
  print("%d getallen\n",count);
}
