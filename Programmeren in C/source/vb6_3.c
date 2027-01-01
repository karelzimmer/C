/* vb6_3.c : Call by Reference
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>
#include <math.h>

int doe_iets(x,y) double *x, *y;
{ *x = *x + 10.0;
 *y = *y + 11.0;
 if ((*x > 50.0) && (*y > 40.0)) return (1);
 else return (0);
}

main()
{ int i; double var1=0.0, var2=5.0;        /* start waarden 0, 5    */
  for (i=0; i< 10; i++)
  { if (doe_iets(&var1, &var2))            /* var1 en var2 wijzigen */
      printf("i=%3d var1=%10.1lf var2=%10.1lf \n",i+1,var1,var2);
  }
}
