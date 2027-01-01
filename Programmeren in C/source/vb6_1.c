/* vb6_1.c : De return
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>
#include <math.h>

double my_sqrt(x) double x;
{ if (x < 0.0) return (-1.0);
  else return (sqrt(x));
}

main()
{ double getal=4.0;
  printf("Wortel van getal %lf = %lf\n",getal,my_sqrt(getal));
}
