#include <stdio.h>
int main() {
    int numeros[20];
    int i;
    for (i = 0; i < 20; i++) {
        printf("Ingrese el numero en la posicion %d: ", i);
        scanf("%d", &numeros[i]);
    }
    printf("\n📍 Numeros en posiciones pares:\n");
    for (i = 0; i < 20; i++) {
        if (i % 2 == 0) {
            printf("Posición %d: %d\n", i, numeros[i]);
        }
    }
    return 0;
}
