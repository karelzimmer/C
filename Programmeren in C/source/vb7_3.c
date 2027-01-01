/* vb7_3.c : String als array van char 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

void print_string(s) char *s;
{ printf("%s\n",s);
}

main()
{ int i,j,k;
  char ch,
  string[21]="hallo stumico",              /* geen terminator nodig */
  tmp[21] ="niets";                        /* character constante   */
  for (i=0; i< strlen(string); i++)
    printf("letter %3d string : %c tmp : %c\n",i+1,string[i],tmp[i]);
  strcpy(tmp,string);                      /* tmp = "hallo stumico" */
  if (strcmp(string,tmp))
  printf("string en tmp zijn nu hetzelfde\n");
  strcat(string,tmp);
  printf("string = %s\n",string);          /* 2x hallo stumico      */
  strupr(string);                          /* alles in KAPITALEN    */
  printf("string = %s\n",string);
  strlwr(string);
  printf("string = %s\n",string);
  print_string(string);                    /* funktie aanroep       */
}
