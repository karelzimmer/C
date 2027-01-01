/* vb10_1.c : Scanf() 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

main()
{ int aantal=0,i=0; double d=0.0; char s[20];
  printf("geef een int double string gescheiden door spaties : ");
  aantal = scanf("%d%lf%s",&i,&d,s);
  printf("integer %d double %lf string %s\n",i,d,s);
  printf("aantal velden : %d\n",aantal);
}
