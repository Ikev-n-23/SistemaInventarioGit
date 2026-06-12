#include <stdio.h>

int main(){
    int opc;

    do{
    printf("-- Sistema de inventario --\n");
    printf("1. Registrar equipo\n");
    printf("2. Mostrar equipo registrado\n");
    printf("3. Modificar equipo\n");
    printf("4. Eliminar equipo\n");
    printf("5. Salir\n");
    printf("Seleccione una opcion: ");
    scanf("%d",&opc);
    
    switch(opc){
    case 2:
    printf("\n--- Datos del equipo ---\n");

    printf("Codigo: %d\n", equipo.codigo);
    printf("Nombre: %s\n", equipo.nombre);
    printf("Marca: %s\n", equipo.marca);
    printf("Precio: %.2f\n", equipo.precio);
    printf("Estado: %s\n", equipo.estado);

    break;
    }

    } while(opc != 5);

    return 0;
}