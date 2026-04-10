#include <stdio.h>

// Definimos la meta final de árboles que queremos alcanzar
#define META 10000

int main()
{
    int totalArboles = 0;
    int anio = 1;
    float lluvia;

    printf("--- Plan de Reforestacion de Quebrachos ---\n");
    printf("Objetivo: Alcanzar los %d arboles recuperados.\n\n", META);

    // El ciclo sigue firme hasta que logremos plantar los 10,000 arboles
    while (totalArboles < META)
    {
        printf("Año %d - Ingrese los milimetros (mm) de lluvia caidos: ", anio);
        scanf("%f", &lluvia);

        // Evaluamos si el clima ayudo o si hubo sequia
        if (lluvia < 300)
        {
            // Si llovió poco, lamentablemente no se planta nada para no perder plantines
            printf("  [!] Año de sequia detectado. No se realizaron plantaciones este año.\n");
        }
        else
        {
            // Si el agua alcanzo, sumamos los 1000 quebrachos anuales
            totalArboles += 1000;
            printf("  [OK] Clima favorable. Sumamos 1000 arboles. Total actual: %d\n", totalArboles);
        }

        // Pase lo que pase, el tiempo sigue corriendo
        anio++;
        printf("--------------------------------------------------\n");
    }

    // Al salir del bucle, festejamos que llegamos a la meta
    printf("\n============================================\n");
    printf("¡LOGRADO! Se recupero la poblacion de quebrachos.\n");
    printf("Tiempo total del proyecto: %d años.\n", anio - 1);
    printf("============================================\n");

    return 0;
}