/* vb10_3.c : Openen en sluiten van een file 
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

FILE *fp;

void lees_file() /* lege lees routine */
{
}

main()
{ fp=NULL;
  if ((fp = fopen("stumico.dat","r")) == NULL)        /* open file */
  { printf("file stunico.dat niet gevonden\n"); exit(1);
  }
  else                                             /* file bestaat */
  { lees_file();
  }
  if (fclose(fp))                                      /* file sluiten */
    printf("fout bij sluiten van de file\n");
  else
    printf("gelukkig geen fouten\n");
}
