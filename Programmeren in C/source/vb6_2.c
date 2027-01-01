/* vb6_2.c : Call by Value
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>
#include <math.h>

double sleutel(login_nr) double login_nr;
{ login_nr *= 3.141512;              /* lokaal gebruik van login_nr */
  return(pow(2.14,login_nr));        /* bepaal sleutel              */
}

main()
{ double my_number = 12.34;          /* dit nummer geeft de sleutel */
  printf("sleutel = %lf\n",sleutel(my_number));
  printf("nummer = %lf\n",my_number);
}                                    /* my_number blijft gelijk     */
