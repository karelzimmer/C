/* vb9_3.c : Pointers naar structs 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

struct window
{ char vensternaam[80];
  double x_boven, y_boven;
  double x_onder, y_onder;
  int kleur;
  int aktief;
};


void win_ini(w) struct window *w;             /* waarden veranderen */
{ strcpy(w->vensternaam,"noname");            /* call by reference  */
  w->x_boven = 0.0; w->y_boven = 0.0; w->kleur = 5;
  w->x_onder = 100.0; w->y_onder = 100.0; w->aktief= 0;
}

void win_set(w) struct window w;             /* waarden onveranderd */
{ printf("titel : %s     \n",w.vensternaam);
  printf("x1,y1 : %lf %lf\n",w.x_boven,w.y_boven);
  printf("x2,y2 : %lf %lf\n",w.x_onder,w.y_onder);
  printf("kleur : %d     \n",w.kleur);
  printf("aktie : %d     \n",w.aktief);
}

main()
{ struct window win1, win2;
  win_ini(&win1); win_ini(&win2);            /* call by reference  */
  win_set(win1); win_set(win2);              /* call by value      */
}
