/* vb4_1.c : Rekenkundige operatoren
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

void main() 
{ int i;
  i = 30;
  printf("integer deling 30/4 = %d rest %d\n",i/4,i%4);
  i++;     printf("i is nu met een opgehoogd : %d\n",i);
  i--;     printf("i is nu met een verminderd : %d\n",i);
  i += 10; printf("i met 10 verhoogd : %d\n",i);
  i -= 10; printf("i met 10 verlaagd : %d\n",i);
}
