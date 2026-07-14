#include <stdio.h>
#include <stdlib.h>
void LeerTexto(char[], int);
int contarCaracteres(char[]);
void CopiarTexto(char[], char[]);
int main(){
    char nombre[20], copia[20]; //Tengo 9 espacioes en realidad, uno de los 10 espacios es para el fin de cadena : \0
    int edad=47, cchars;
    printf("Ingrese su nombre: ");
    //scanf("%s", nombre); //No hace falta poner ampersand en nombre porque nombre ya tiene guardada la dirrección del vector
    //El espacio corta el ingreso del scanf
    //gets(nombre);// no corta con el espacio, solo con el enter, PROBLEMAS DE LA FUNCIÓN: Si termina el espacio del vector sobreescribe lo que sigue(NO CONTROLA LÍMITE DE MEMORIA)
    LeerTexto(nombre, 20);
    //fgets(nombre, 5, stdin); //fgets(dirección, cantidad de bytes que puede leer, de donde lee[en nuestro caso del buffer del teclado]) //PROBLEMA: Guarda el salto de linea
    cchars =contarCaracteres(nombre);
    printf("Hola %s\n", nombre);
    printf("Tenes %d caracteres\n", cchars);
    CopiarTexto( nombre, copia);
    printf("Copiaste %s", copia);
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

int contarCaracteres(char s[]){
    int i=0;
    while(s[i] != '\0')
        i++;
    return i;
}

void CopiarTexto(char s[], char c[]){
    int i=0;
    while(s[i] != '\0'){
        c[i]=s[i];
        i++;
    }
    c[i]='\0';
}
