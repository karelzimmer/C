/* vb9_1.c : Structs 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>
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
{ struct window win1, win2, win3, win4;
  strcpy(win1.vensternaam,"Window nr 1"); win1.kleur = ROOD;
  win1.x_boven = 0.0; win1.y_boven = 0.0; win1.aktief = 0;
  win1.x_onder = 0.0; win1.y_onder = 0.0;
  printf("win1 titel : %s\n",win1.vensternaam);
  printf(" x1,y1 : %lf %lf\n",win1.x_boven,win1.y_boven);
  printf(" x2,y2 : %lf %lf\n",win1.x_onder,win1.y_onder);
  printf(" kleur : %d     \n",win1.kleur);
  printf(" aktie : %d     \n",win1.aktief);
}
