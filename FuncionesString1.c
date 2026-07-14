#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char apellido[20] = "Ercegovich", nombre[20] = "Agustin", nombreCompleto[41];
    strcpy(nombreCompleto, apellido);
    strcat(nombreCompleto, ", ");
    strcat(nombreCompleto, nombre);
    printf("%s", nombreCompleto);
    printf("\n");
    system("pause");
    return 0;
}
