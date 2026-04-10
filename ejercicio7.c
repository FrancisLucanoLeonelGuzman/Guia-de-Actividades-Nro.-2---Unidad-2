#include <stdio.h>

int main()
{
    float nivel;

    printf("--- Monitoreo de Nivel: Dique Los Sauces ---\n");
    printf("El rango operativo seguro es entre 60%% y 85%%.\n\n");

    // Usamos do-while porque, pase lo que pase, al menos una medicion hay que tomar
    do
    {
        printf("Ingrese el nivel actual del dique (en %%): ");
        scanf("%f", &nivel);

        // Si el nivel esta fuera de los parametros (menor a 60 o mayor a 85)
        if (nivel < 60 || nivel > 85)
        {
            // Usamos \x1b[31m para que el mensaje de alerta salga en color rojo
            // Y \x1b[0m para que el color vuelva a la normalidad despues
            printf("\x1b[31m[ALERTA] Nivel fuera de rango: %.2f%%. Reintentar medicion.\x1b[0m\n\n", nivel);
        }

    } while (nivel < 60 || nivel > 85); // El bucle no te deja salir hasta que el dique este estable

    // Si llegamos aca, es porque los valores finalmente estan donde deben
    printf("\n==========================================");
    printf("\n[SISTEMA OK] Nivel estabilizado en: %.2f%%", nivel);
    printf("\nEl dique se encuentra en niveles seguros.");
    printf("\n==========================================\n");

    return 0;
}