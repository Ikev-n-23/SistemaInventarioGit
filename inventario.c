#include <stdio.h>

int main(){
    int opc;

    do{
    prinft("-- Sistema de inventario --\n");
    printf("1. Registrar equipo\n");
    printf("2. Mostrar equipo registrado\n");
    printf("3. Modificar equipo\n");
    printf("4. Eliminar equipo\n");
    printf("5. Salir\n");
    printf("Seleccione una opcion: ");
    scanf("%d",&opc);

    
    } while(opc != 5);

    return 0;
}