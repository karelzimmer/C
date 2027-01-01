/* vb9_4.c : Dynamische arrays van structs 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>
#include <stdlib.h>

struct window
{ char vensternaam[80];
  double x_boven, y_boven;
  double x_onder, y_onder;
  int kleur;
  int aktief;
};

void win_ini(w,string) 
  struct window *w; char *string;             /* waarden veranderen */
{ strcpy(w->vensternaam,string);              /* call by reference  */
  w->x_boven = 0.0;   w->y_boven = 0.0;   w->kleur = 5;
  w->x_onder = 100.0; w->y_onder = 100.0; w->aktief= 0;
}

void win_set(w) struct window *w;            /* waarden onveranderd */
{ printf("titel : %s     \n",w->vensternaam);
  printf("x1,y1 : %lf %lf\n",w->x_boven,w->y_boven);
  printf("x2,y2 : %lf %lf\n",w->x_onder,w->y_onder);
  printf("kleur : %d     \n",w->kleur);
  printf("aktie : %d     \n",w->aktief);
}

main()
{ int i,n; struct window *win, *w; char s[10],naam[80];
  win = NULL;
  printf("hoeveel windows ? : "); gets(s); n = atoi(s);
  win = (struct window *) calloc((unsigned int)(n),sizeof(struct window));
  if (!win) { printf("calloc error\n\n"); exit(1); }
  for (i=0; i<n; i++)
  { sprintf(naam,"window nr %d",i+1);
    w = &win[i];                             /* een hulp pointer om */
    win_ini(w,naam);                         /* naar de rij data te */
    win_set(w);                              /* te wijzen           */
  }
  printf("ready\n");
}
