/* vb8_5.c : Reallocatie realloc() 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>
#include <stdlib.h>

main()
{ char *p;
  p = NULL;
  p = (char *) malloc(11 * sizeof(char));
  if (p) printf("string p is gealloceerd\n");
  else { printf("malloc error\n"); exit(1); }
  strcpy(p,"1234567890");            /* p bestaat uit 10 karakters */
  p = (char *) realloc(p,(unsigned) (20 * sizeof(char)));
  if (p) printf("reallocatie op p uitgevoerd\n");
  else { printf("realloc error\n"); exit(1); }
  strcat(p," langer");
  printf("p=%s\n",p);
}
