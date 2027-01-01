/* vb9_5.c : Unions 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

union voorbeeld
{ int i;
  double d;
};

main()
{ union voorbeeld v;
  v.i = 10;
  v.d = 32.3;
  printf("integer i : %d\n",v.i);
  printf("double d : %f\n",v.d);
  printf("let op union <> struct\n");
  printf("dus wat we hier willen kan niet met een union\n");
}
