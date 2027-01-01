/* vb6_4.c : Gebruik van een funktie prototype definitie
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>
#include <math.h>

double my_sqrt();                    /* funktie prototype definitie */

main()
{ double getal=4.0;                  /* gebruik my_sqrt() voor def  */
  printf("Wortel van getal %lf = %lf\n",getal,my_sqrt(getal));
}

double my_sqrt(x) double x;          /* funktie definitie           */
{ if (x < 0.0) return (-1.0);
  else return (sqrt(x));
}
