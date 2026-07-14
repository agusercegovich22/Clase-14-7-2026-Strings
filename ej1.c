/*1. Ingresar una frase de hasta 500 caracteres y contar cuantas palabras contiene
dicha frase.*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void LeerTexto(char[], int);
int contarPalabras(char[]);

int main(){
    char frase[502];
    int cpalabras = 0;
    printf("Escribir una frase: ");
    LeerTexto(frase, 502);
    cpalabras = contarPalabras(frase);
    printf("Son %d palabras", cpalabras);
    printf("\n");
    system("pause");
    return 0;
}

void LeerTexto(char s[], int cant){
    int i=0;
    fgets(s, cant, stdin);
    while(s[i]!='\0') //Recorrer hasta el final del texto
        i++;
    if(i!=0 && s[i-1]=='\n') //i!=0 Previene la sobreescritura de la memoria que precede al vector en caso de que se ingrese directamente un enter(\n)
        s[i-1]='\0';
}

int contarPalabras(char s[]){
    int i=0, primerp=0, palabra=0;
    while(s[i] != '\0'){

        if(s[i]!=' ' && primerp ==0)
            primerp = 1;
        if(primerp == 1 && s[i]==' ' && s[i-1]!=' ')
            palabra++;
        i++;
    }
    if(s[i-1]!=' ')
        palabra++;
    return palabra;
}
