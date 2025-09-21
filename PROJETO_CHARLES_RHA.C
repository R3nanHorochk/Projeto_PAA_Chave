/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
bool ler_matriz(int n, int m, char matriz[n][m], int x, int y, bool passou[n][m]) {
    if (passou[x][y]) return false;  // já visitado
    passou[x][y] = true;

    char caracter = matriz[x][y];

    if (caracter == '*') {
        return true; // encontrou o alvo
    }

    if (caracter == 'H') {
        if (y + 1 < m && !passou[x][y + 1]) {
            if (ler_matriz(n, m, matriz, x, y + 1, passou)) return true;
        }
        if (y - 1 >= 0 && !passou[x][y - 1]) {
            if (ler_matriz(n, m, matriz, x, y - 1, passou)) return true;
        }
    } 
    else if (caracter == 'I') {
        if (x + 1 < n && !passou[x + 1][y]) {
            if (ler_matriz(n, m, matriz, x + 1, y, passou)) return true;
        }
        if (x - 1 >= 0 && !passou[x - 1][y]) {
            if (ler_matriz(n, m, matriz, x - 1, y, passou)) return true;
        }
    }

    return false; // não encontrou em nenhum caminho
}
int main() {
	int n, m;

	printf("Numero de linhas:\n");
	if (scanf("%d", &n) != 1 || n <= 0) {
		printf("Entrada invalida\n");
		return 1;
	}

	printf("Numero de colunas:\n");
	if (scanf("%d", &m) != 1 || m <= 0) {
		printf("Entrada invalida\n");
		return 1;
	}

	char matriz[n][m];
	bool passou[n][m];
	int start[2];
	// Leitura da matriz
	for (int i = 0; i < n; i++) {
		printf("Digite os elementos da linha %d:\n", i + 1);
		for (int j = 0; j < m; j++) {
			if (scanf(" %c", &matriz[i][j]) != 1) {  // Note o espaC'o antes do %c
				printf("Entrada incorreta\n");
				return 1;
			}
		}
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			passou[i][j] = false;
		}
	}
	printf("Digite a linha e coluna que deseja comecar:\n");
	for (int i = 0; i < 2; i++) {
		
		
			if (scanf(" %i", &start[i]) != 1) {  // Note o espaC'o antes do %c
				printf("Entrada incorreta\n");
				return 1;
			}
		
	}

	bool result = ler_matriz(n,m,matriz,start[0],start[1],passou);
	if(result == true){
	    printf("Chave encontrada no Edifício João Calvino!");
	}else{
	    printf("Não conseguimos encontrar a chave no Edifício João Calvino.");
	}
	return 0;
}