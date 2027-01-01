/* vb10_4.c : fprintf(), fputc() en fputs() 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

FILE *fp;

main()
{ char string[10]="hallo", ch='A'; double d=11.11; int i=4;
  if ((fp = fopen("vb10_4.out","w"))==NULL)
  { printf("file stumico.dat niet gevonden\n"); exit(1); }
  else
  { fprintf(fp,"int %d double %lf string %s char %c\n",
            i,d,string,ch);
    fputs("nu met fput.. routines\n",fp);
    fputc(ch,fp); fputs(string,fp);
  }
}
