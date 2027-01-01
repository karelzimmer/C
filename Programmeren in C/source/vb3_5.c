/* vb3_5.c : Static Data
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

/*------------------------------------------------------------------*/
/* doe_iets is type int en geeft een integer terug                  */
/*------------------------------------------------------------------*/
int doe_iets(x,y,z) double x; int y; float z;
{ static int gedaan=0;            /* waarde van gedaan blijft       */
  printf("%f %d %f\n",x,y);
  return (gedaan++);              /* hoog gedaan op, geef waarde af */
}

void main() 
{ int i;
  for (i=0; i<3; i++)
    printf("aantal keer gedaan : %d\n",doe_iets(1.0,23,0.14));
}
