/* vb9_6.c : Opsomming enum 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*******************************************************************/
#include <stdio.h>


enum kleur { black, blue, green, cyan, red, magenta, brown,
             lightgray, darkgrey, lightblue, lightgreen,
             lightcyan, lightred, lightmagenta, yellow, white
           };

main()
{ enum kleur verfkleur;
  verfkleur = lightcyan;                        /* verfkleur = 11 */
  printf("verfkleur = %d\n",(int)verfkleur);
}
