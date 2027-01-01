/* vb9_9.c : Conditionele compilatie  */

#include <stdio.h>


#define TURBO


void cls()

{

#ifdef TURBO

   clrscr();

#endif

}


main()

{ printf("een testje met #ifdef\n");

  cls();

}