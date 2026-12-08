/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/2448
Data        : 08/12/2026
Objetivo    : Calcular o tempo total gasto para entregar as cartas, somando
              as distâncias entre as casas visitadas (busca binária).
Dificuldade : Usar busca binária para achar a posição de cada casa e somar
              as distâncias com tipo long, para não estourar o valor.
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

#define MAX 45100

static long casas[MAX];            /* casas[i] = número da casa na posição i (ordem crescente) */

/* Busca binária: retorna a posição (1..tam) da chave no vetor ou -1 se não achar */
static long busca(const long *v, long tam, long chave)
{
	long low = 1, hi = tam;

	while (low <= hi) {
		long mid = low + (hi - low) / 2;

		if (chave < v[mid])
			hi = mid - 1;          /* procura na metade esquerda */
		else if (chave > v[mid])
			low = mid + 1;         /* procura na metade direita */
		else
			return mid;            /* achou */
	}
	return -1;
}

int main(void)
{
	long n, m, i;
	long pos = 1, tempo = 0;           /* começa na primeira casa */

	if (scanf("%ld %ld", &n, &m) != 2)
		return 1;

	for (i = 1; i <= n; ++i)
		if (scanf("%ld", &casas[i]) != 1)
			return 1;

	for (i = 1; i <= m; ++i) {
		long carta, x;

		if (scanf("%ld", &carta) != 1)
			return 1;

		x = busca(casas, n, carta);    /* posição da casa de destino */
		tempo += labs(x - pos);        /* distância percorrida desde a casa anterior */
		pos = x;
	}

	printf("%ld\n", tempo);
	return 0;
}
