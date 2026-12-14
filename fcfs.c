
/*
 * SPE02 - Planificacion de CPU con FCFS
 * Estudiante: Kassandra Yugcha
 * Asignatura: Sistemas Operativos
 *
 * Algoritmo: First Come, First Served
 * Tipo: No apropiativo
 */

#include <stdio.h>

#define MAX_PROCESOS 10
#define MAX_NOMBRE 16

int main(void) {

    int n;

    char nombre[MAX_PROCESOS][MAX_NOMBRE];

    int llegada[MAX_PROCESOS];
    int rafaga[MAX_PROCESOS];

    int inicio[MAX_PROCESOS];
    int fin[MAX_PROCESOS];
    int retorno[MAX_PROCESOS];
    int espera[MAX_PROCESOS];
    int respuesta[MAX_PROCESOS];

    int tiempo = 0;

    double suma_espera = 0.0;
    double suma_retorno = 0.0;
    double suma_respuesta = 0.0;

    // PASO 1: Leer el numero de procesos

    printf("=== PLANIFICADOR FCFS ===\n");
    printf("Numero de procesos (1-10): ");

    if (scanf("%d", &n) != 1 ||
        n < 1 || n > MAX_PROCESOS) {

        printf("Error: numero de procesos invalido.\n");
        return 1;
    }

    // PASO 2: Leer los datos de cada proceso

    printf("\nIngrese los procesos en orden de llegada.\n");

    for (int i = 0; i < n; i++) {

        printf("\nProceso %d\n", i + 1);

        printf("Nombre: ");

        if (scanf("%15s", nombre[i]) != 1) {
            printf("Error al leer el nombre.\n");
            return 1;
        }

        printf("Tiempo de llegada: ");

        if (scanf("%d", &llegada[i]) != 1 ||
            llegada[i] < 0) {

            printf("Error: llegada invalida.\n");
            return 1;
        }

        // Verificar que los procesos esten ordenados

        if (i > 0 && llegada[i] < llegada[i - 1]) {

            printf("Error: ingrese los procesos ");
            printf("en orden de llegada.\n");

            return 1;
        }

        printf("Rafaga de CPU: ");

        if (scanf("%d", &rafaga[i]) != 1 ||
            rafaga[i] <= 0) {

            printf("Error: rafaga invalida.\n");
            return 1;
        }
    }

    // PASO 3: Aplicar el algoritmo FCFS

    printf("\n=== DIAGRAMA DE GANTT ===\n");

    for (int i = 0; i < n; i++) {

        // Si no hay procesos listos, la CPU esta ociosa

        if (tiempo < llegada[i]) {

            printf("OCIOSA[%d-%d] ",
                   tiempo, llegada[i]);

            tiempo = llegada[i];
        }

        // Inicio de ejecucion del proceso

        inicio[i] = tiempo;

        // Fin de ejecucion del proceso

        fin[i] = inicio[i] + rafaga[i];

        // Actualizar el reloj

        tiempo = fin[i];

        printf("%s[%d-%d] ",
               nombre[i], inicio[i], fin[i]);

        // PASO 4: Calcular las metricas

        retorno[i] = fin[i] - llegada[i];

        espera[i] = retorno[i] - rafaga[i];

        respuesta[i] = inicio[i] - llegada[i];

        suma_espera += espera[i];
        suma_retorno += retorno[i];
        suma_respuesta += respuesta[i];
    }

    // PASO 5: Mostrar los resultados

    printf("\n\n=== TABLA DE RESULTADOS ===\n");

    printf("%-10s %8s %8s %8s %9s %10s %10s\n",
           "Proceso", "Llegada", "Rafaga", "Fin",
           "Retorno", "Espera", "Respuesta");

    for (int i = 0; i < n; i++) {

        printf("%-10s %8d %8d %8d %9d %10d %10d\n",
               nombre[i],
               llegada[i],
               rafaga[i],
               fin[i],
               retorno[i],
               espera[i],
               respuesta[i]);
    }

    // PASO 6: Calcular y mostrar promedios

    printf("\n=== PROMEDIOS ===\n");

    printf("Espera promedio: %.2f\n",
           suma_espera / n);

    printf("Retorno promedio: %.2f\n",
           suma_retorno / n);

    printf("Respuesta promedio: %.2f\n",
           suma_respuesta / n);

    return 0;
}
