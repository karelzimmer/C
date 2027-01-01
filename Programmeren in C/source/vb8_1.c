/* vb8_1.c : Pointer operatoren
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

main()
{ int var=4, *int_pointer;
  int_pointer = &var;         /* adres van var staat in int_pointer */
  printf("var heeft de waarde : %d\n",*int_pointer);
  printf("het adres van var is : %p\n",int_pointer); 
  /* zie tabel 3.4 voor de %p format code voor pointers             */
}
