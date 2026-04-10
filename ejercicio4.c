#include <stdio.h>

// Definimos el límite de pH para no quemar el vino
#define PH_SEGURO 3.5

int main()
{
    float phActual;
    int dia = 1;

    printf("--- Monitoreo de Fermentacion: Vino Patero ---\n");
    printf("El objetivo es alcanzar un pH menor o igual a %.1f\n\n", PH_SEGURO);

    // Usamos do-while para asegurar que el productor haga, minimo, la primera medicion
    do
    {
        printf("Dia %d - Ingrese el nivel de pH medido: ", dia);
        scanf("%f", &phActual);

        // Si el pH es muy alto (por ejemplo, arriba de 5), tiramos una alerta sonora con \a
        if (phActual > 5.0)
        {
            printf("\a¡ALERTA! El pH es peligrosamente alto. Revisar el proceso inmediatamente.\n");
        }

        // Si todavia no llegamos al punto ideal, avisamos que hay que seguir esperando
        if (phActual > PH_SEGURO)
        {
            printf("Todavia falta. El vino necesita seguir fermentando...\n\n");
            dia++; // Sumamos un dia mas al calendario del productor
        }

    } while (phActual > PH_SEGURO); // El bucle se repite mientras el pH sea mayor a 3.5

    // Si salimos del bucle, es porque el pH ya esta en el punto justo
    printf("\n============================================\n");
    printf("¡LISTO! Se alcanzo el pH ideal (%.2f) en el dia %d.\n", phActual, dia);
    printf("Ya podes pasar a la siguiente etapa de produccion.\n");
    printf("============================================\n");

    return 0;
}