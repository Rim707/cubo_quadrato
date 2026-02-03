#include <stdio.h>
#include "potenze.h"

int main(void) {
    char operazione;
    int valore;
    int risultato;

    printf("Inserisci l'operazione (c = cubo, q = quadrato): ");
    scanf(" %c", &operazione);

    printf("Inserisci il valore: ");
    scanf("%d", &valore);

    switch (operazione) {
        case 'c':
            risultato = cubo(valore);
            printf("Il cubo di %d è %d\n", valore, risultato);
            break;

        case 'q':
            risultato = quadrato(valore);
            printf("Il quadrato di %d è %d\n", valore, risultato);
            break;

        default:
            printf("Operazione non valida\n");
    }

    return 0;
}
