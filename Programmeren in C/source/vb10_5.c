/* vb10_5.c : fgets() fscanf() fgetc() 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

FILE *fp;

main()
{ char string[101]; int i; double d; char ch;
  if ((fp = fopen("stumico.dat","r"))==NULL)
  { printf("file stumico.dat niet gevonden\n"); exit(1); }
  else
  { fgets(string,100,fp);
    printf("string : %s",string);
    fscanf(fp,"%d%lf %ch",&i,&d,&ch);
    printf("i=%d d=%lf ch=%c\n",i,d,ch);
    do
    { ch = fgetc(fp);
      printf("%c",ch);
    } while (!feof(fp));                         /* tot einde file */
  }
}
