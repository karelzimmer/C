/* vb3_2.c : De printf()
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

void main() /* main geeft geen waarde terug */
{ double prijs=90.0;
  int n=20;
  unsigned long int ergveel=1111111; 
  printf("Hallo %3d cursisten,deze cursus kost u fl %-5.2lf\n",n,prijs);
  /* een unsigned long int geeft u weer als */
  printf("groot integer getal %ld\n",ergveel);
}
