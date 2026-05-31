#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 1000

typedef struct {
    int acertos;
    int erros;
} Resultado;

void print_resultado(char nome[], Resultado r) {
    int total = r.acertos + r.erros;
    float taxa = (100.0 * r.acertos) / total;

    printf("%s\n", nome);
    printf("Acertos: %d\n", r.acertos);
    printf("Erros: %d\n", r.erros);
    printf("Taxa: %.2f%%\n\n", taxa);
}

int main() {

    srand(time(NULL));

    Resultado ant = {0,0};
    Resultado btfnt = {0,0};
    Resultado onebit = {0,0};
    Resultado twobit = {0,0};

    int estado_1bit = 1;
    int estado_2bit = 3;

    for(int i = 0; i < N; i++) {

        int real = rand() % 2;

        int pred_ant = 0;

        if(pred_ant == real)
            ant.acertos++;
        else
            ant.erros++;

        int pred_btfnt = 1;

        if(pred_btfnt == real)
            btfnt.acertos++;
        else
            btfnt.erros++;

        int pred_1bit = estado_1bit;

        if(pred_1bit == real)
            onebit.acertos++;
        else
            onebit.erros++;

        estado_1bit = real;

        int pred_2bit = (estado_2bit >= 2);

        if(pred_2bit == real)
            twobit.acertos++;
        else
            twobit.erros++;

        if(real) {
            if(estado_2bit < 3)
                estado_2bit++;
        } else {
            if(estado_2bit > 0)
                estado_2bit--;
        }
    }

    printf("=== PADRAO ALEATORIO ===\n\n");

    print_resultado("Always Not Taken", ant);
    print_resultado("BTFNT", btfnt);
    print_resultado("1-bit", onebit);
    print_resultado("2-bit", twobit);

    return 0;
}
