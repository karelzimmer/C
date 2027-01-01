/* vb5_10.c : continue
*
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

main()
{ char ch='\0';
  do
  { printf("Geef een karakter [Q=stop, q=continue] : ");
    ch = getchar(); fflush(stdin); /* lees karakter en leeg buffer */
    if (ch == 'q') continue;       /* ga naar de volgende stap     */
    printf("hallo Stumico\n");     /* als ch != 'q'                */
  }
  while (ch!='Q');
}
