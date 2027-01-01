/* vb8_3.c : Pointers en arrays 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

main()
{ int *int_pointer, int_array[10], int_matrix[4][4];
  int_pointer      = int_array;
  int_pointer[5]   = 100 ;      /* dmv index notatie                */
  *(int_pointer+5) = 100 ;      /* dmv pointer operator notatie     */
  printf("%d %d \n",*(int_pointer+5),int_pointer[5]);
  int_matrix[0][3] = 10  ;      /* dmv index notatie                */
  int_pointer      = &int_matrix[0][0];
  *(int_pointer+3) = 10  ;      /* dmv pointer operator notatie     */
  /*----------------------------------------------------------------*/
  /* int_matrix[i][j] = *(int_matrix+(i*rij_lengte)+j)              */
  /*----------------------------------------------------------------*/
  printf("%d %d \n",*(int_pointer+3),int_matrix[0][3]);
}
