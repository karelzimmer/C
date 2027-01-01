/*
* program root.c
*
* (c) 1993 : J.W. Welleman
*
****************************************************************************/
/*     I N L U D E S,  D E F I N E S  A N D  G L O B A L  D A T A          */
/***************************************************************************/
#include <stdio.h>
#include <stdlib.h>

#ifdef TC
#include <alloc.h>
#endif

#include <math.h>
#include <string.h>
#include <ctype.h>

#define MAXCHAR 300                            /* max char-array length    */
#define NEAR_ZERO 1.0e-10                      /* precision criterion      */
#define ALLOC(y,x,n) \
          if ((y)==NULL) \
          { (y)=(x *)calloc((unsigned int)(n),sizeof(x));\
            if ((y) == NULL) error("ALLOC error",99);\
          } \
          else error("ALLOC : pointer != NULL",100)

typedef struct polynome                        /* structure for a polynome */
{ int    n;                                    /* degree                   */
  double a,root;                               /* constant                 */
};

FILE     *finp, *fplo;
int           ndegree;
struct polynome *data;

/***************************************************************************/
/*                             F U N C T I O N S                           */
/***************************************************************************/
void error(mes,errno) char *mes; int errno;
{ printf("%s\n",mes); exit(errno);
}

/*-------------------------------------------------------------------------*/
/*   GENERAL DATA READING FUNCTIONS                                        */
/*-------------------------------------------------------------------------*/
void strtolower(string)             /* converts Uppercase to Lowercase     */
  char *string;
{ int i;
  for (i=0; i< strlen(string); i++)
    if ((isalpha(string[i])) && (isupper(string[i]))) 
      string[i] = (char) (((int) string[i]) + 32) ;
}

void strtoupper(string)             /* converts Lowercase to Uppercase     */
  char *string;
{ int i;
  for (i=0; i< strlen(string); i++)
    if ((isalpha(string[i])) && (islower(string[i]))) 
      string[i] = (char) (((int) string[i]) - 32) ;
}

void StringFromFile(fp,string) FILE *fp; char *string;
/* sw=1 if successfull; skip lines starting with $,#,;,"                   */
{ int sw=0; char s[MAXCHAR];
  if (fp)
  { while ((sw==0) && (!feof(fp)))
    { if ((fscanf(fp,"%s",s)!=0) && (!feof(fp)))
      { if ((strchr(s,'$') != NULL) || 
            (strchr(s,'#') != NULL) || 
            (strchr(s,';') != NULL) || 
            (strchr(s,'"') != NULL) ) fgets(s,MAXCHAR,fp);    /* skip line */
        else sw= 1;  
      }
      else sw= -1;
    }
    if (sw == 1) 
    { strcpy(string,s);
    }
  }
}

read_in(fp,var) FILE *fp; int *var;
{ char string[MAXCHAR];
  StringFromFile(fp,string); *var = atoi(string);
}
 
read_do(fp,var) FILE *fp; double *var;
{ char string[MAXCHAR];
  StringFromFile(fp,string); *var = atof(string);
}

/*-------------------------------------------------------------------------*/
/*   PROGRAM FUNCTIONS                                                     */
/*-------------------------------------------------------------------------*/
void open_files(argc, argv) int argc; char *argv[];
{ if (argc!=2)                              error("error : root filename" ,1);
  if ((finp = fopen(argv[1],"r"))==NULL)    error("can not open inputfile",2);
  if ((fplo = fopen("root.plt","w"))==NULL) error("can not open plotfile" ,3);
}

double intpow(x,n) double x; int n;
{ int i; double answer = x;
  if (n == 0) answer = 1.0 ;
  for (i=0; i< n-1; i++) answer = answer * x;
  return (answer);
}

void read_file()
/*-------------------------------------------------------------------------*/
/*   read input file with following SYNTAX :                               */
/*                                                                         */
/*   POLYNOME [int]                                                        */
/*                                                                         */
/*   -+- [double] -+-                                                      */
/*    +-----<------+                                                       */
/*     degree times                                                        */
/*-------------------------------------------------------------------------*/
{ int i=0; char string[100];
  StringFromFile(finp,string); strtoupper(string);
  if (strcmp(string,"POLYNOME")!=0) error("syntax error POLYNOME [int]",4);
  else 
  { read_in(finp,&ndegree);
    data = NULL; ALLOC(data,struct polynome,ndegree+1); /* dynamic calloc  */
    do
    { data[i].a = 0.0; data[i].n = ndegree - i; data[i].root = 0.0;
      read_do(finp,&data[i].a);
      i++;
    }
    while ((i < ndegree+1) && (!feof(finp)));
  }
}

void show_poly(fp,p,n) FILE *fp; struct polynome *p; int n;
/*-------------------------------------------------------------------------*/
/*  flexibel gebruik van fprintf() kan dus met fp=stdout naar beeldscherm  */
/*-------------------------------------------------------------------------*/
{ int i; struct polynome *pp;
  if (fp)
  { fprintf(fp,"polynome with degree %d\n\n",n-1);
    for (i=0; i<n; i++)
    { pp = &p[i];
      if (i)
      { if (pp->a < 0.0) fprintf(fp,"-%lf",fabs(pp->a));
        else             fprintf(fp,"+%lf",fabs(pp->a));
      }
      else fprintf(fp,"%lf",pp->a);
      if (pp->n)
      { fprintf(fp,"*x");
        if (pp->n != 1) fprintf(fp,"^%d",pp->n);
      }
      if (i==n-1) fprintf(fp," = 0.0\n\n");
    }
  }
} 

double val(x,p,n) double x; struct polynome *p; int n;
{ int i; struct polynome *pp; double answer=0.0;
  for (i=0; i<n; i++)
  { pp = &p[i];
    if (pp->n!=0) answer += pp->a * intpow(x,pp->n);
    else          answer += pp->a;
  }
  return (answer);
}

double deriv(x,p,n) double x; struct polynome *p; int n;
{ int i; struct polynome *pp; double answer=0.0;
  for (i=0; i<n; i++)
  { pp = &p[i];
    if (pp->n != 0) 
      answer += pp->a * pp->n * intpow(x,(pp->n - 1));
  }
  return (answer);
}

int find_roots(xmin,xmax,p,n) 
  double xmin, xmax; struct polynome *p; int n;
{ int nfound=0, iiter=0, i=0, ok; double x; struct polynome *pp;
  x = 0.5 * (xmin + xmax);
  do
  { iiter = 0;
    while ( (fabs(val(x,p,n)) > NEAR_ZERO) && (iiter < 100) )
    { if (fabs(deriv(x,p,n)) < NEAR_ZERO)
        x = x - val(x,p,n)/deriv((1.1*x),p,n);
      else x = x - val(x,p,n)/deriv(x,p,n);
      iiter++;
    }
    if (fabs(val(x,p,n)) <= NEAR_ZERO)
    { pp = &p[nfound]; pp->root = x; 
      nfound++; 
      if (fabs(x-xmin) > fabs(xmax-x)) x = 0.5 * (xmin + x);
      else                             x = 0.5 * (xmax + x);
    }
    i++;
  }
  while (i <= n);
  return (nfound);
}

void print_roots(fp,p,nfound,n) FILE *fp; struct polynome *p; int n;
/*-------------------------------------------------------------------------*/
/*  flexibel gebruik van fprintf() kan dus met fp=stdout naar beeldscherm  */
/*-------------------------------------------------------------------------*/
{ int i; struct polynome *pp;
  if (fp)
  { fprintf(fp,"polynomial roots :\n\n");
    for (i=0; i<nfound; i++)
    { pp = &p[i];
      fprintf(fp,"nr %4d x-value = %8.3lf f(x) = %8.3lf\n",i+1,
      pp->root,val(pp->root,p,n));
    }
    fprintf(fp,"\n");
  }
}

void plot_poly(fp,xmin,xmax,nn,p,n) 
  FILE *fp; double xmin, xmax; int nn; struct polynome *p; int n;
{ int i; double x = xmin, step = (xmax-xmin)/nn;
  if (fp)
  { fprintf(fp,"FILE polynome plot from root\n");
    fprintf(fp,"COLx 1 COLy 2\n");
    fprintf(fp,"TEXT FIRSTTITLE  STUMICO PROGRAM ROOT\n"); 
    fprintf(fp,"TEXT SECONDTITLE polynomal function\n"); 
    fprintf(fp,"TEXT X-AXISTITLE x\n"); 
    fprintf(fp,"TEXT Y-AXISTITLE f(x)\n"); 
    fprintf(fp,"GRID BOTH\n");
    fprintf(fp,"SWITCH FILL OFF\n");
    fprintf(fp,"SWITCH AREA ON\n");
    fprintf(fp,"SWITCH AUTOSCALE ON\n");
    fprintf(fp,"DATAPAGE 1\n");
    for (i=0; i <= nn; i++)
    { fprintf(fp,"%lf %lf\n",x,val(x,p,n));
      x += step;
    }   
  }
}

/***************************************************************************/
/*                           M A I N  P R O G R A M                        */
/***************************************************************************/
main(argc,argv) int argc; char *argv[];
{ int i; double xmin=0.0, xmax=0.0; char s[100]; 
  open_files(argc,argv);
  read_file();
  show_poly(stdout,data,ndegree+1);
  printf("give minimum x : "); gets(s); xmin = atof(s);
  printf("give maximum x : "); gets(s); xmax = atof(s);
  print_roots(stdout,data,find_roots(xmin,xmax,data,ndegree+1),ndegree+1); 
  plot_poly(fplo,xmin,xmax,100,data,ndegree+1);
  printf("ready\n");
}
