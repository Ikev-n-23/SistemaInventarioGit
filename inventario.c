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

int entero(char mensaje[]) {
    int valor;
    int valido;

    do {
        printf("%s", mensaje);
        valido = scanf("%d", &valor);
        getchar();

        if (valido != 1 || valor <= 0) {
            printf("Error: debe ingresar un entero positivo.\n");
        }

    } while (valido != 1 || valor <= 0);

    return valor;
}

float decimal(char mensaje[]) {
    float valor;
    int valido;

    do {
        printf("%s", mensaje);
        valido = scanf("%f", &valor);
        getchar();

        if (valido != 1 || valor <= 0) {
            printf("Error: debe ingresar un numero positivo.\n");
        }

    } while (valido != 1 || valor <= 0);

    return valor;
}

void texto(char texto[], int tam, char mensaje[]) {
    do {
        printf("%s", mensaje);
        fgets(texto, tam, stdin);
        texto[strcspn(texto, "\n")] = 0;

        if (strlen(texto) == 0) {
            printf("Error: no puede dejar el campo vacio.\n");
        }

    } while (strlen(texto) == 0);
}

void registrar() {
    if (total >= MAX) {
        printf("No se pueden registrar mas equipos.\n");
        return;
    }

    int codigo;
    int repetido;

    do {
        repetido = 0;

        codigo = entero("Codigo: ");

        for (int i = 0; i < total; i++) {
            if (equipos[i].codigo == codigo) {
                printf("Error: ese codigo ya existe. Intente otro.\n");
                repetido = 1;
                break;
            }
        }

    } while (repetido);
    equipos[total].codigo = codigo;

    texto(equipos[total].nombre, 50, "Nombre: ");

    texto(equipos[total].marca, 50, "Marca: ");

    equipos[total].precio = decimal("Precio: ");

    texto(equipos[total].estado, 30, "Estado: ");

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

void modificar() {
    if (total == 0) {
        printf("No hay equipos registrados.\n");
        return;
    }

    int cod;
    int encontrado;

    do{
    encontrado=0;
    printf("\n-- Equipos disponibles--\n");
    for (int i=0; i<total; i++){
        printf("Codigo: %d | Nombre: %s\n", equipos[i].codigo, equipos[i].nombre);
    }

    printf("Ingrese el codigo del equipo a modificar: ");
    scanf("%d",&cod);
    getchar();

    for (int i = 0; i < total; i++) {
            if (equipos[i].codigo == cod) {

               texto(equipos[i].nombre, 50, "Ingrese el nuevo nombre: ");
               
               texto(equipos[i].marca, 50, "Ingrese la nueva marca: ");

               equipos[i].precio = decimal("Ingrese el nuevo precio: ");

               texto(equipos[i].estado, 30, "Ingrese el nuevo estado: ");

                printf("Equipo modificado correctamente.\n");
                encontrado = 1;
                break;
            }
        }

        if (!encontrado) {
            printf("Codigo no encontrado. Intente nuevamente.\n");
        }

    } while (!encontrado);
}

void eliminar(){
    if (total == 0) {
        printf("No hay equipos registrados.\n");
        return;
    }

    int cod;
    int encontrado;

    do{
    encontrado=0;
    printf("\n-- Equipos disponibles--\n");
    for (int i=0; i<total; i++){
        printf("Codigo: %d | Nombre: %s\n", equipos[i].codigo, equipos[i].nombre);
    }

    printf("Ingrese el codigo del equipo a eliminar: ");
    scanf("%d",&cod);
    getchar();

    for (int i = 0; i < total; i++) {
        if (equipos[i].codigo == cod) {

            for (int j = i; j < total - 1; j++) {
                equipos[j] = equipos[j + 1];
            }

            total--;
            encontrado = 1;

            printf("Equipo eliminado correctamente.\n");
            break;
            }
    
    } 
    if (!encontrado) {
            printf("Codigo no encontrado. Intente nuevamente.\n");
    }
    
    } while (!encontrado);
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
    opc = entero("Seleccione una opcion: ");

    switch(opc) {
        case 1:
            registrar();
            break;
        
        case 2:
            mostrar();
            break;    

        case 3:
            modificar();
            break;  
        
        case 4:
            eliminar();
            break; 

        case 5:
        printf("Saliendo del sistema...\n");
        break;

        default:
        printf("Opcion invalida.\n");
    }
    
    } while(opc != 5);
    return 0;
}