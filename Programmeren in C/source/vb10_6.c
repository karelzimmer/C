/* vb10_6.c : fseek() en ftell()
* 
*  cursus C : Stumico 1993
*  (c)      : J.W. Welleman
*********************************************************************/
#include <stdio.h>

#define NMAX 100

FILE *fp;

int aantal_paginas(array,nmax) long int *array; int nmax;
{ int n=0; char name[100];
  do
  { if ((fscanf(fp,"%s",name)!=0) && (!feof(fp)))
    if (strcmp(name,"#pagina")==0)
    { array[n] = ftell(fp);
      n++;
    }
  } while ((!feof(fp)) && (n<nmax));
  array[n+1] = ftell(fp);                             /* einde file */
  return (n);
}

void show_locatie_data(array,n) long int *array; int n;
{ int i;
  printf("aantal pagina's : %3d\n",n);
  for (i=0; i<n; i++)
  { printf("#pagina %3d locatie %ld\n",i+1,array[i]);
  }
}

void lees_pagina(array,pagina) long int *array; int pagina;
{ int i; char s[101]; long int filepointer=0;
  if (fseek(fp,array[pagina-1],0))
  { printf("fseek fout\n"); exit(1); } 
  else
  { clrscr(); /* maak scherm schoon, TURBOC routine niet ANSI C !!! */
    do
    { fgets(s,100,fp);                         /* lees vb10_6.dat   */
      filepointer=ftell(fp);                   /* ga niet voorbij   */
      if (filepointer >= array[pagina]) break; /* volgende pagina   */
      printf("%s",s);                          /* pagina naar het   */
    }                                          /* scherm            */
    while (!feof(fp));                         /* stop aan eind     */
  }
}

main()
{ int pagina=0,n=0; long int loc_array[NMAX+1]; char s[20];
  if ((fp=fopen("vb10_6.dat","r"))==NULL)
  { printf("bestand vb10_6.dat niet gevonden\n"); exit(1); }
  n = aantal_paginas(loc_array,NMAX);
  show_locatie_data(loc_array,n);
  do
  { printf("geef pagina nummer [-1=stop] : "); gets(s); pagina = atoi(s);
    if ((pagina > 0) && (pagina <= n)) lees_pagina(loc_array,pagina);
  }
  while (pagina != -1);
}

