/* vb3_4.c : Formele data declaratie klassiek/modern
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

/*------------------------------------------------------------------*/
/* klassieke notatie volgens Kernighan en Ritchie                   */
/*------------------------------------------------------------------*/
void doe_iets_1(x,y,z) double x; int y; float z;
{ printf("%f %d %f\n",x,y,z);
}

/*------------------------------------------------------------------*/
/* moderne ANSI-C notatie                                           */
/*------------------------------------------------------------------*/
void doe_iets_2(double x,int y,float z)
{ printf("%f %d %f\n",x,y,z);
}

main()
{ double getal1 = 100.0 ;
  int    getal2 =  10   ;
  float  getal3 =   3.64;
  doe_iets_1(getal1,getal2,getal3);
  doe_iets_2(getal1,getal2,getal3);
}
