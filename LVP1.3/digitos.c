#include "digitos.h"
#include <stdio.h>
#include <string.h>
int verifica_ultimo_digito(int a, int b){
    int c=0;
    if((a%10)==(b%10)){
    while((a%10)==(b%10)){;
        a=a/10;
        b=b/10;
        c++;
        }
    if(c>=2){
        return 1;
    }
    else{
        return 0;
    }
    }
}
int  verifica_segmento(int a, int b){
    int c;
    char va[300]={'\0'};
    char vb[300]={'\0'};
    sprintf(va,"%d",a);
    sprintf(vb,"%d",b);
    if(a<b){
        c=strstr(vb,va)!= NULL;
        if(c!= NULL){
            return 1;
        }
        else{
            return 0;
        }
    }
    else{
        c=strstr(va,vb);
         if(c!=NULL){
            return 1;
        }
        else{
            return 0;
        }
    }
}