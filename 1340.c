/*
 * Beecrowd 1340 - Eu Posso Adivinhar a Estrutura de Dados!
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Simula uma pilha, uma fila e uma fila de prioridade (máximo) ao
 *            mesmo tempo e descarta as que não combinam com as remoções lidas.
 *
 * Estrutura de dados: pilha, fila e fila de prioridade (vetores)
 * Complexidade: O(n²) tempo, O(n) memória
 */
#include <stdio.h>

int main() {
    int n, i;

    while (scanf("%d", &n) == 1) {
        int pilha[1005], topo = 0;
        int fila[1005], ini = 0, fim = 0;
        int pq[1005], tam = 0;
        int ePilha = 1, eFila = 1, ePq = 1;

        for (i = 0; i < n; i++) {
            int cmd, x;
            scanf("%d %d", &cmd, &x);
            if (cmd == 1) {                       /* inserção */
                pilha[topo++] = x;
                fila[fim++] = x;
                pq[tam++] = x;
            } else {                              /* remoção: x é o valor retirado */
                int j, m = 0;

                if (topo > 0 && pilha[topo - 1] == x) topo--;
                else ePilha = 0;

                if (ini < fim && fila[ini] == x) ini++;
                else eFila = 0;

                if (tam > 0) {
                    for (j = 1; j < tam; j++)     /* procura o maior */
                        if (pq[j] > pq[m]) m = j;
                    if (pq[m] == x) pq[m] = pq[--tam];
                    else ePq = 0;
                } else ePq = 0;
            }
        }

        int total = ePilha + eFila + ePq;
        if (total == 0) printf("impossible\n");
        else if (total > 1) printf("not sure\n");
        else if (ePilha) printf("stack\n");
        else if (eFila) printf("queue\n");
        else printf("priority queue\n");
    }
    return 0;
}
