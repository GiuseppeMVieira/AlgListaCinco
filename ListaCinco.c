//Giuseppe Melloni Vieria RA: 231024266

#include <stdio.h>
#include <string.h> // Para o exercício 48
#include <math.h>   // Para o exercício 14 (potencia)

// --- Exercício 2 ---
// a) Versão não recursiva da soma de 1 a i.
int somaNaoRecursivaA(int i) {
    int soma = 0;
    for (int j = 1; j <= i; j++) {
        soma += j;
    }
    return soma;
}

// b) Versão não recursiva de Fibonacci.
int fibonacciNaoRecursivoB(int i) {
    if (i == 0) return 0;
    if (i == 1) return 1;

    int anterior = 0, atual = 1, proximo;
    for (int j = 2; j <= i; j++) {
        proximo = anterior + atual;
        anterior = atual;
        atual = proximo;
    }
    return atual;
}

// --- Exercício 4 ---
int fibonacciRecursivo(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fibonacciRecursivo(n - 1) + fibonacciRecursivo(n - 2);
}

// (É a mesma função do exercício 2b)
int fibonacciIterativo(int n) {
    return fibonacciNaoRecursivoB(n);
}


// --- Exercício 6 ---
// Função recursiva que calcula a soma dos primeiros N cubos.
int somaCubos(int n) {
    if (n == 1) {
        return 1;
    }
    return (n * n * n) + somaCubos(n - 1);
}

// --- Exercício 8 ---
// Procedimento recursivo que imprime os N primeiros termos da série de Fibonacci.
void imprimeFibonacci(int n, int atual, int proximo, int contador) {
    if (contador >= n) {
        return;
    }
    if (contador == 0) {
        printf("0 ");
        imprimeFibonacci(n, 0, 1, contador + 1);
    }
    else {
        printf("%d ", proximo);
        imprimeFibonacci(n, proximo, atual + proximo, contador + 1);
    }
}
// Função auxiliar para iniciar a impressão
void iniciarImprimeFibonacci(int n) {
    imprimeFibonacci(n, 0, 1, 0);
}


// --- Exercício 10 ---
// Função recursiva que imprime todos os números naturais de 0 até N em ordem decrescente.
void imprimeDecrescente(int n) {
    if (n < 0) {
        return;
    }
    printf("%d ", n);
    imprimeDecrescente(n - 1);
}

// --- Exercício 12 ---
// Função recursiva que imprime todos os números pares de 0 até N em ordem crescente.
void imprimeParesCrescente(int n, int atual) {
    if (atual > n) {
        return;
    }
    printf("%d ", atual);
    imprimeParesCrescente(n, atual + 2);
}

// --- Exercício 14 ---
// Função recursiva que calcula k^n.
long long potencia(int k, int n) {
    if (n == 0) {
        return 1;
    }
    return k * potencia(k, n - 1);
}

// --- Exercício 16 ---
// Função recursiva que calcula o resto da divisão de dois números inteiros.
int restoDivisao(int dividendo, int divisor) {
    if (dividendo < divisor) {
        return dividendo;
    }
    return restoDivisao(dividendo - divisor, divisor);
}

// --- Exercício 18 ---
// Função recursiva que retorna o máximo divisor comum de x e y.
int mdc(int x, int y) {
    if (y == 0) {
        return x;
    }
    return mdc(y, x % y);
}

// --- Exercício 20 ---
// Função recursiva para calcular o produto de dois números inteiros.
int produto(int a, int b) {
    if (b == 0) {
        return 0;
    }
    if (b > 0) {
        return a + produto(a, b - 1);
    }
    // Para b negativo
    return -produto(a, -b);
}

// --- Exercício 22 ---
// Função recursiva que exibe o valor do menor elemento de um vetor de inteiros.
int menorElemento(int vetor[], int tamanho) {
    if (tamanho == 1) {
        return vetor[0];
    }
    int menorDoResto = menorElemento(vetor + 1, tamanho - 1);
    return (vetor[0] < menorDoResto) ? vetor[0] : menorDoResto;
}

// --- Exercício 24 ---
// Função recursiva que retorna a soma dos elementos de um vetor.
int somaVetor(int vetor[], int tamanho) {
    if (tamanho == 0) {
        return 0;
    }
    return vetor[tamanho - 1] + somaVetor(vetor, tamanho - 1);
}

// --- Exercício 26 ---
// Função recursiva que determina se um número N é primo.
int ehPrimoRecursivo(int n, int divisor) {
    if (n <= 2) {
        return (n == 2) ? 1 : 0;
    }
    if (n % divisor == 0) {
        return 0; // Não é primo
    }
    if (divisor * divisor > n) {
        return 1; // É primo
    }
    return ehPrimoRecursivo(n, divisor + 1);
}

// Função auxiliar para iniciar a verificação de primalidade.
int ehPrimo(int n) {
    if (n <= 1) return 0;
    return ehPrimoRecursivo(n, 2);
}


// --- Exercício 28 ---
// Função recursiva que retorna o número de caracteres de uma string.
int contarCaracteres(char* str) {
    if (*str == '\0') {
        return 0;
    }
    return 1 + contarCaracteres(str + 1);
}

// --- Exercício 30 ---
// Função recursiva que retorna a frequência de um dígito em um número.
int frequenciaDigito(int numero, int digito) {
    if (numero == 0) {
        return 0;
    }
    int ultimoDigito = numero % 10;
    int contagem = (ultimoDigito == digito) ? 1 : 0;
    return contagem + frequenciaDigito(numero / 10, digito);
}

// --- Exercício 32 ---
// Função recursiva que retorna o maior valor contido em um vetor.
int maiorElemento(int vetor[], int tamanho) {
    if (tamanho == 1) {
        return vetor[0];
    }
    int maiorDoResto = maiorElemento(vetor, tamanho - 1);
    return (vetor[tamanho - 1] > maiorDoResto) ? vetor[tamanho - 1] : maiorDoResto;
}

// --- Exercício 34 ---
// Função recursiva que informa se um número está presente no vetor.
int buscaNumero(int vetor[], int tamanho, int numero) {
    if (tamanho == 0) {
        return 0; // Não encontrado
    }
    if (vetor[tamanho - 1] == numero) {
        return 1; // Encontrado
    }
    return buscaNumero(vetor, tamanho - 1, numero);
}

// --- Exercício 36 ---
// Função recursiva que gera permutações das n primeiras letras do alfabeto.
void trocar(char* x, char* y) {
    char temp = *x;
    *x = *y;
    *y = temp;
}

void permutacoes(char* str, int inicio, int fim) {
    if (inicio == fim) {
        printf("%s ", str);
    }
    else {
        for (int i = inicio; i <= fim; i++) {
            trocar((str + inicio), (str + i));
            permutacoes(str, inicio + 1, fim);
            trocar((str + inicio), (str + i)); // Backtrack
        }
    }
}

// --- Exercício 38 ---
// Função recursiva que converte um número inteiro para a base binária.
void converteBinario(int n) {
    if (n > 1) {
        converteBinario(n / 2);
    }
    printf("%d", n % 2);
}

// --- Exercício 40 ---
// Função recursiva que retorna o N-ésimo termo da sequência de Pell.
int pell(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return 2 * pell(n - 1) + pell(n - 2);
}

// --- Exercício 42 ---
// Função recursiva que retorna o N-ésimo termo da sequência de Tetranacci.
int tetranacci(int n) {
    if (n <= 1) return n;
    if (n == 2) return 1;
    if (n == 3) return 2;
    return tetranacci(n - 1) + tetranacci(n - 2) + tetranacci(n - 3) + tetranacci(n - 4);
}

// --- Exercício 44 ---
// Função recursiva para calcular o fatorial (necessária para o superfatorial).
long long fatorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * fatorial(n - 1);
}

// Função recursiva que retorna o superfatorial de n.
long long superfatorial(int n) {
    if (n == 1) {
        return 1;
    }
    return fatorial(n) * superfatorial(n - 1);
}

// --- Exercício 46 ---
// Função de Ackermann.
int ackermann(int m, int n) {
    if (m == 0) {
        return n + 1;
    }
    if (m > 0 && n == 0) {
        return ackermann(m - 1, 1);
    }
    if (m > 0 && n > 0) {
        return ackermann(m - 1, ackermann(m, n - 1));
    }
    return -1; // Caso de erro
}

// --- Exercício 48 ---
// Função recursiva que verifica se uma string é um palíndromo.
int ehPalindromo(char str[], int inicio, int fim) {
    if (inicio >= fim) {
        return 1; // É palíndromo
    }
    if (str[inicio] != str[fim]) {
        return 0; // Não é palíndromo
    }
    return ehPalindromo(str, inicio + 1, fim - 1);
}

// --- Exercício 50 ---
// Implementação do problema da Torre de Hanói de forma recursiva.
void torreDeHanoi(int n, char origem, char destino, char auxiliar) {
    if (n == 1) {
        printf("Mova o disco 1 da haste %c para a haste %c\n", origem, destino);
        return;
    }
    torreDeHanoi(n - 1, origem, auxiliar, destino);
    printf("Mova o disco %d da haste %c para a haste %c\n", n, origem, destino);
    torreDeHanoi(n - 1, auxiliar, destino, origem);
}

// --- Exercício 52 ---
// Função recursiva que retorna o resultado da série S = 1/N + 2/(N-1) + ...
double serieS(int n, int i) {
    if (i > n) {
        return 0.0;
    }
    return (double)i / (n - i + 1) + serieS(n, i + 1);
}

// --- Exercício 54 ---
// Função do exercício para análise.
int ff(int n) {
    if (n == 1)
        return 1;
    if (n % 2 == 0)
        return ff(n / 2);
    return ff((n - 1) / 2) + ff((n + 1) / 2);
}

}
