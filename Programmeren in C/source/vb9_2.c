/* vb9_2.c : Statische arrays van structs 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>
#define ROOD 5

struct window
{ char vensternaam[80];
  double x_boven, y_boven;
  double x_onder, y_onder;
  int kleur;
  int aktief;
};

main()
{ struct window win[4]; /* vier windows win[0...4] */
  strcpy(win[0].vensternaam,"Window nr 1"); 
  win[0].x_boven = 0.0; win[0].y_boven = 0.0; win[0].kleur  = ROOD; 
  win[0].x_onder = 0.0; win[0].y_onder = 0.0; win[0].aktief = 0;
  printf("win1 titel : %s\n",win[0].vensternaam);
  printf(" x1,y1 : %lf %lf\n",win[0].x_boven,win[0].y_boven);
  printf(" x2,y2 : %lf %lf\n",win[0].x_onder,win[0].y_onder);
  printf(" kleur : %d     \n",win[0].kleur);
  printf(" aktie : %d     \n",win[0].aktief);
}
