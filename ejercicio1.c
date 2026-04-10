#include <stdio.h>

// Definimos el límite de fincas para no andar usando números mágicos por ahí
#define MAX_FINCAS 5

int main() {
    float peso, totalPremium = 0, totalEstandar = 0, totalBaja = 0;
    int i;

    printf("--- Registro de Cosecha de Olivos ---\n");

    // Arrancamos el recorrido por cada una de las 5 fincas
    for (i = 1; i <= MAX_FINCAS; i++) {
        printf("\nFinca %d - Ingrese los kg cosechados: ", i);
        scanf("%f", &peso);

        // Aquí es donde separamos la producción según la calidad del peso
        if (peso >= 100) {
            // Si supera los 100kg, directo a la categoría Premium
            totalPremium += peso;
        } 
        else if (peso < 50) {
            // Si es poquito (menos de 50kg), lo mandamos a calidad Baja
            totalBaja += peso;
        } 
        else {
            // Todo lo que quede en el medio (entre 50 y 99.9) se queda como Estándar
            totalEstandar += peso;
        }
    }

    // Hora de mostrar cómo quedaron los números finales
    printf("\n\n==========================================");
    printf("\nRESULTADOS TOTALES DE LA COSECHA:");
    printf("\n==========================================");
    
    // Usamos \t para que el listado quede bien alineado y prolijo
    printf("\nCalidad\t\tTotal (kg)");
    printf("\nPremium:\t%.2f kg", totalPremium);
    printf("\nEstándar:\t%.2f kg", totalEstandar);
    printf("\nBaja:\t\t%.2f kg", totalBaja);
    
    printf("\n\nProceso finalizado con éxito.\n");

    return 0;
}