/* vb6_5.c : Gebruik van command line strings in main
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

main(argc, argv) int argc; char *argv[];
{ if (argc !=3) printf("fout commando\n");
  else
  { printf("invoerfile = %s\n",argv[1]);
    printf("uitvoerfile = %s \n",argv[2]);
  }
}
