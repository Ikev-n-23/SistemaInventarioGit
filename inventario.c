#include <stdio.h>
#include <string.h>

struct Equipo {
    int codigo;
    char nombre[50];
    char marca[50];
    float precio;
    char estado[30];
};

struct Equipo equipo;

int main(){
    int opc;

    do{
    printf("\n-- Sistema de inventario --\n");
    printf("1. Registrar equipo\n");
    printf("2. Mostrar equipo registrado\n");
    printf("3. Modificar equipo\n");
    printf("4. Eliminar equipo\n");
    printf("5. Salir\n");
    printf("Seleccione una opcion: ");
    scanf("%d",&opc);
    getchar();

    switch(opc) {
        case 1:
            printf("Codigo: ");
            scanf("%d", &equipo.codigo);
            getchar();

            printf("Nombre: ");
            fgets(equipo.nombre, 50, stdin);
            equipo.nombre[strcspn(equipo.nombre, "\n")] = 0;

            printf("Marca: ");
            fgets(equipo.marca, 50, stdin);
            equipo.marca[strcspn(equipo.marca, "\n")] = 0;

            printf("Precio: ");
            scanf("%f", &equipo.precio);
            getchar();

            printf("Estado: ");
            fgets(equipo.estado, 30, stdin);
            equipo.estado[strcspn(equipo.estado, "\n")] =0;
            break;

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