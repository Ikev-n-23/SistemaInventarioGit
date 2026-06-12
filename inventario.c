#include <stdio.h>
#include <string.h>

#define MAX 100

struct Equipo {
    int codigo;
    char nombre[50];
    char marca[50];
    float precio;
    char estado[30];
};

struct Equipo equipos[MAX];
int total=0;

void registrar() {
    if (total >= MAX) {
        printf("No se pueden registrar mas equipos.\n");
        return;
    }

    printf("Codigo: ");
    scanf("%d", &equipos[total].codigo);
    getchar();

    printf("Nombre: ");
    fgets(equipos[total].nombre, 50, stdin);
    equipos[total].nombre[strcspn(equipos[total].nombre, "\n")] = 0;

    printf("Marca: ");
    fgets(equipos[total].marca, 50, stdin);
    equipos[total].marca[strcspn(equipos[total].marca, "\n")] = 0;

    printf("Precio: ");
    scanf("%f", &equipos[total].precio);
    getchar();

    printf("Estado: ");
    fgets(equipos[total].estado, 30, stdin);
    equipos[total].estado[strcspn(equipos[total].estado, "\n")] = 0;

    total++;

    printf("Equipo registrado correctamente.\n");
}

void mostrar() {
    if (total == 0) {
        printf("No hay equipos registrados.\n");
        return;
    }

    for (int i = 0; i < total; i++) {
        printf("\n--- Equipo %d ---\n", i + 1);
        printf("Codigo: %d\n", equipos[i].codigo);
        printf("Nombre: %s\n", equipos[i].nombre);
        printf("Marca: %s\n", equipos[i].marca);
        printf("Precio: %.2f\n", equipos[i].precio);
        printf("Estado: %s\n", equipos[i].estado);
    }
}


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
            registrar();
            break;
        
        case 2:
            mostrar();
            break;
        
    }
    
    } while(opc != 5);

    return 0;
}