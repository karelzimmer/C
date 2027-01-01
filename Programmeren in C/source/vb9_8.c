/* vb9_8.c : Macro's met #define */

#include <stdio.h>


#define ERROR(x,s)  if ((x)) printf("%s\n",s); exit(x)


#define ALLOC(t,p,n) \

 if ((p)==null \

 (p)=(t *)calloc((unsigned int)(n),sizeof(x));\

 else \

 (p)=(t *)realloc((char *)(p),\

 (unsigned int)((n)*(sizeof((t)))));\

        if ((p))==NULL) ERROR(99,"ALLOC error")

#define FREE(p)

        if ((p)!=NULL)\

        { free((char *)(p)); (p)=NULL;\

        }

        


main()

{ int *iv=NULL; double *dv=NULL;

  ALLOC(iv, 100, int); ALLOC(dv, 100, double);

  printf("allocatie gelukt\n");

  FREE(iv); FREE(dv);

  printf("data vrijgegeven\n");

  ERROR(1,"einde programma");

}