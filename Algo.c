#include <stdio.h>
#include <stdlib.h>

void LeerTexto(char[], int);

typedef struct {
        char nom[31];
        int dni;
    }alumno;
alumno
void carga(alumno*);
void mostrar(alumno*);

 int main(){
    alumno al;
    alumno *p;
    p=&al;
    carga(p);
    mostrar(p);
 }

 void LeerTexto(char s[], int cant){
    int i=0;
    fgets(s, cant, stdin);
    while(s[i]!='\0') //Recorrer hasta el final del texto
        i++;
    if(i!=0 && s[i-1]=='\n') //i!=0 Previene la sobreescritura de la memoria que precede al vector en caso de que se ingrese directamente un enter(\n)
        s[i-1]='\0';
}

 void carga(alumno *al){
    printf("Ingresar nombre: ");
    LeerTexto(al->nom, 31);
    printf("Ingresar dni");
    scanf("%d", &al->dni);
 }

 void mostrar(alumno *al){
    printf("Nombre: %s", al->nom);
    printf("\nDNI: %d", al->dni);
 }
