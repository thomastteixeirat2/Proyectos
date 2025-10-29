#include <stdio.h>
int main() {
    int numero;
    printf("Ingrese un numero: ");
    scanf("%d", &numero);
    if (numero % 3 == 0) {
        printf("✅ El numero %d es multiplo de 3\n", numero);
    } else {
        printf("❌ El numero %d NO es multiplo de 3\n", numero);
    }
    return 0;
}
