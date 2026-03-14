#include <stdio.h>

int main(void) {
    int ore;
    int cost_total = 0;
   printf("introdu numarul de ore petrecute in parcare:");

    int scan_result = scanf("%d", &ore);
    // verificam daca numarul este integer
    char next_char;
    scanf("%c", &next_char);
    if (scan_result != 1 || next_char == '.') {
        printf("Eroare: Te rog introdu un numar intreg (fara zecimale).\n");
        return 1;
    }
    ///////////
    if (ore <=0) {
        cost_total = 0;
        printf("Timupul introdus este invalid sau parcarea este gratuita sub o ora.\n");
    }
    else if (ore <= 2) {
        // Primele 2 h
        cost_total = ore * 50;

    }
    else if (ore <=5) {
        // 2 ore la 50 MDL + restul la 25
        cost_total = 2 * 50 + (ore - 2) * 25;
    }
    else {
        // 2 ore la 50 MDL + 3 ore la 25 MDL + restul la 15 MDL
        cost_total = (2 * 50) + (3 * 25) + (ore -5) * 15;

    }
    printf("Costul total pentru parcarea de %d ore este de: %d MDL\n", ore, cost_total);
    return 0;
}
