/* vb2_3.c : Basis struktuur
*
*            Een eenvoudig basis C programma dat iets doet !
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>                             /* include blok      */
#include <math.h>

#define PI 3.141512                            /* constanten blok   */

typedef double guldens;                        /* nieuwe data type  */
                                               /* definitie         */
                                               /* guldens is een    */
                                               /* nieuw type gelijk */
                                               /* aan double        */

guldens totaal;                                /* declaratie van    */
                                               /* variabele totaal  */

/*------------------------------------------------------------------*/
/* SUBROUTINES EN/OF FUNKTIES (worden beide funkties in C genoemd)  */
/*------------------------------------------------------------------*/
nietsnut()
{ printf("dit is de funktie nietsnut\n");
}                   /* \n in een string betekent : een nieuwe regel */

print_uitgaven(bedrag)               /* functie met variabele welke */
  guldens bedrag;                    /* onveranderd geprint wordt   */
{ printf("bedrag = %lf\n",bedrag);
}                     /* %lf is het afdruk formaat van de variabele */

/*------------------------------------------------------------------*/
/*                  H O O F D P R O G R A M M A                     */
/*------------------------------------------------------------------*/
main()
{ int i;                                 /* data initialisatie      */
  totaal=1.0;                            /* data initialisatie      */
  printf("Hallo Stumico");
  nietsnut();                            /* functie aanroep nietsnut*/
  for (i=0; i < 10; i++)                 /* 10 keer een loop van :  */
  { totaal= i * PI * totaal;             /* - rekenkundige bewerking*/
    print_uitgaven(totaal);              /* - print variabele       */
  }
}
