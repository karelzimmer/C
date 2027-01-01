/* vb5_6.c : while 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

main()
{ char ch='0';
  while ((ch=getchar()) != 'Q');
  printf("Q gegeven : ch=%c\n",ch);
}
