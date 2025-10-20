#include <stdio.h>

#define DIAS 5
#define HORAS 8

int main() {

    int agenda[DIAS][HORAS]; 
    int i, j;
    int opcion;
    int dia, hora;

    for (i = 0; i < DIAS; i++) {
        for (j = 0; j < HORAS; j++) {
            agenda[i][j] = 0;
        }
    }

    do {
        printf("\n=== AGENDA DE JUANITO EL PASEADOR ===\n");
        printf("1. Mostrar agenda semanal\n");
        printf("2. Agendar nuevo contrato\n");
        printf("3. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        if (opcion == 1) {
            printf("\n--- AGENDA SEMANAL ---\n\n");

            printf("          | 9-10 |10-11 | 11-12 | 12-13| 13-14 |14-15|15-16|16-17|\n");
            printf("-------------------------------------------------------------\n");

            for (i = 0; i < DIAS; i++) {
                if (i == 0) printf("Lunes    ");
                if (i == 1) printf("Martes   ");
                if (i == 2) printf("Miercoles");
                if (i == 3) printf("Jueves   ");
                if (i == 4) printf("Viernes  ");

                for (j = 0; j < HORAS; j++) {
                    if (agenda[i][j] == 0)
                        printf("| Libre ");
                    else
                        printf("|Ocupado");
                }
                printf("|\n");
            }

            printf("-------------------------------------------------------------\n");
            printf("Leyenda: Libre = disponible | Ocupado = ocupado\n");
        }

        else if (opcion == 2) {
            printf("\nIngrese el dia (0=Lunes, 1=Martes, 2=Miercoles, 3=Jueves, 4=Viernes): ");
            scanf("%d", &dia);

            printf("Ingrese la hora (0=9-10, 1=10-11, 2=11-12, 3=12-13, 4=13-14, 5=14-15, 6=15-16, 7=16-17): ");
            scanf("%d", &hora);

            if (dia < 0 || dia >= DIAS || hora < 0 || hora >= HORAS) {
                printf("\ndía u hora invalidz\n");
            } 
            else if (agenda[dia][hora] == 1) {
                printf("\nEse horario ya esta ocupado.\n");
            } 
            else {
                agenda[dia][hora] = 1;
                printf("\nContrato agendado correctamente.\n");
            }
        }

        else if (opcion == 3) {
            printf("\nSaliendo del programa...\n");
        }

        else {
            printf("\nOpcion invalida, intente nuevamente.\n");
        }

    } while (opcion != 3);

    return 0;
}